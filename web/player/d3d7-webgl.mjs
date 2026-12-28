import { createSceneTarget, depthFormat } from './scene-target.mjs';
import { snapshotFloats } from './direct3d7.mjs';

// Direct3D 7's matrices are row-major, with positions multiplied on the left.
// Uploading those bytes to GLSL as columns transposes each matrix.
const VERTEX = `#version 300 es
precision highp float;
layout(location=0) in vec3 position;
layout(location=1) in vec3 normal;
layout(location=2) in vec4 bgra;
layout(location=3) in vec2 uv;
uniform mat4 world, view, projection, texMatrix;
uniform vec4 framing;
uniform int coords;
uniform bool lighting;
uniform vec4 materialDiffuse;
uniform vec3 materialAmbient, materialEmissive, sceneAmbient;
uniform ivec3 sources; // diffuse, ambient and emissive: 0 from the material, 1 from the vertex
uniform int numLights;
uniform vec4 lights[48];
out vec4 diffuse;
out vec2 st;
out float distanceToEye;
void main(){
    vec4 eye = view * world * vec4(position,1.);
    vec4 clip = projection * eye;
    clip.xy = clip.xy * framing.xy + clip.w * framing.zw;
    gl_Position = vec4(clip.xy, 2.*clip.z-clip.w, clip.w);
    vec3 n = normalize(mat3(view * world) * normal);
    vec3 tex = vec3(uv, 0.);
    if(coords==1) tex=n;
    if(coords==2) tex=eye.xyz;
    if(coords==3) tex=reflect(normalize(eye.xyz), n);
    st = (texMatrix * vec4(tex,1.)).xy;
    diffuse = bgra.bgra;
    if (lighting) {
        vec4 surface = sources.x==1 ? diffuse : materialDiffuse;
        vec3 ambience = sources.y==1 ? diffuse.rgb : materialAmbient;
        diffuse = vec4((sources.z==1 ? diffuse.rgb : materialEmissive) + ambience*sceneAmbient, surface.a);
        vec3 wn = normalize(mat3(world) * normal);
        vec3 wp = (world * vec4(position,1.)).xyz;
        for(int i=0; i<numLights; ++i) {
            int b=i*6;
            vec4 source=lights[b], dir=lights[b+1];
            vec3 delta = source.xyz - wp;
            float dist=length(delta);
            float attenuation=1.;
            vec3 L;
            if(source.w==3.) L=-normalize(dir.xyz);
            else {
                if (dist>dir.w) continue;
                L=delta/max(dist,1e-8);
                attenuation = 1./max(1e-8,dot(lights[b+4].xyz, vec3(1.,dist,dist*dist)));
                if (source.w==2.) {
                    float cosine=dot(normalize(dir.xyz),-L);
                    vec3 cone=lights[b+5].xyz;
                    if(cosine<cone.y) continue;
                    if(cosine<cone.x) attenuation*=pow((cosine-cone.y)/(cone.x-cone.y),cone.z);
                }
            }
            diffuse.rgb+=attenuation*(lights[b+2].rgb*surface.rgb*max(0.,dot(wn,L))
                +lights[b+3].rgb*ambience);
        }
        diffuse.rgb=clamp(diffuse.rgb,0.,1.);
    }
    distanceToEye = eye.z;
}`;

const FRAGMENT = `#version 300 es
precision highp float;
precision highp int;
in vec4 diffuse;
in vec2 st;
in float distanceToEye;
uniform sampler2D image;
uniform ivec2 stageModes;
uniform vec4 factor;
uniform int alphaTest;
uniform float alphaRef;
uniform vec4 fogColor;
uniform vec2 fogRange;
out vec4 pixel;
vec4 arg(int mode,vec4 texel) {
    int which = mode & 15;
    vec4 a = which==2 ? texel : which==3 ? factor : diffuse;
    if ((mode&16)!=0) a = 1.-a;
    return (mode&32)!=0 ? a.aaaa : a;
}
vec4 stage(int mode,vec4 texel) {
    int op = mode & 255;
    if(op==1) return diffuse;
    vec4 a=arg((mode>>8)&255,texel);
    vec4 b=arg(mode>>16,texel);
    if(op==2) return a;
    if(op==3) return b;
    if(op==5) return a*b*2.;
    if(op==6) return a*b*4.;
    if(op==7) return a+b;
    if(op==10) return a-b;
    if(op==13) return mix(b,a,texel.a);
    return a*b;
}
void main() {
    vec4 t=texture(image,st);
    vec4 c=vec4(stage(stageModes.x,t).rgb,stage(stageModes.y,t).a);
    if (alphaTest>0 && alphaTest<8) {
        float a=floor(clamp(c.a,0.,1.)*255.+.5);
        if(alphaTest==1 || (alphaTest==2 && a>=alphaRef) || (alphaTest==3 && a!=alphaRef)
            || (alphaTest==4 && a>alphaRef) || (alphaTest==5 && a<=alphaRef)
            || (alphaTest==6 && a==alphaRef) || (alphaTest==7 && a<alphaRef)) discard;
    }
    if(fogRange.y>fogRange.x) c.rgb=mix(c.rgb,fogColor.rgb,
        clamp((distanceToEye-fogRange.x)/(fogRange.y-fogRange.x),0.,1.));
    pixel=c;
}`;

const VIDEO_VERTEX = `#version 300 es
out vec2 st;
uniform vec2 aspectScale;
void main(){
    vec2 p=vec2((gl_VertexID<<1)&2,gl_VertexID&2);
    gl_Position=vec4((2.*p-1.)*aspectScale,0.,1.);
    st=vec2(p.x,1.-p.y);
}`;
const VIDEO_FRAGMENT = `#version 300 es
precision highp float;
in vec2 st;
uniform sampler2D image;
out vec4 pixel;
void main() {
    if (any(lessThan(st,vec2(0.))) || any(greaterThan(st,vec2(1.)))) discard;
    pixel=texture(image,st);
}`;

function program(gl, vertex, fragment) {
    const result = gl.createProgram();
    for (const [type, source] of [[gl.VERTEX_SHADER, vertex], [gl.FRAGMENT_SHADER, fragment]]) {
        const shader = gl.createShader(type);
        gl.shaderSource(shader, source);
        gl.compileShader(shader);
        if (!gl.getShaderParameter(shader, gl.COMPILE_STATUS)) throw new Error(gl.getShaderInfoLog(shader));
        gl.attachShader(result, shader);
        gl.deleteShader(shader);
    }
    gl.linkProgram(result);
    if (!gl.getProgramParameter(result, gl.LINK_STATUS)) throw new Error(gl.getProgramInfoLog(result));
    const u = {};
    for (let i = 0; i < gl.getProgramParameter(result, gl.ACTIVE_UNIFORMS); i++) {
        const name = gl.getActiveUniform(result, i).name;
        u[name] = gl.getUniformLocation(result, name);
    }
    return { handle: result, u };
}

const IDENTITY = new Float32Array([1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1]);
const NO_MATERIAL = new Uint8Array(68);
const floatBits = new DataView(new ArrayBuffer(4));
function asFloat(value) {
    floatBits.setUint32(0, value, true);
    return floatBits.getFloat32(0, true);
}
function matrix(data) {
    return data ? snapshotFloats(data) : IDENTITY;
}
function color(gl, location, value) {
    gl.uniform4f(location, (value >> 16 & 255) / 255, (value >> 8 & 255) / 255, (value & 255) / 255, (value >>> 24) / 255);
}

const conversions = new Map();
function convert(texture) {
    const { width, height, pitch, bytes, format, bits } = texture;
    const rgba = new Uint32Array(width * height);
    const masks = format.slice(4);
    if (bits === 16) {
        const key = masks.join(',');
        let table = conversions.get(key);
        if (!table) {
            table = new Uint32Array(65536);
            for (let channel = 0; channel < 4; channel++) {
                const mask = masks[channel];
                const shift = 31 - Math.clz32(mask & -mask);
                for (let i = 0; i < table.length; i++) {
                    const value = mask ? Math.round(((i & mask) >>> shift) * 255 / (mask >>> shift)) : 255;
                    table[i] |= value << (8 * channel);
                }
            }
            conversions.set(key, table);
        }
        const src = new Uint16Array(bytes.buffer, bytes.byteOffset, bytes.byteLength / 2);
        for (let y = 0; y < height; y++) {
            for (let x = 0; x < width; x++) rgba[y * width + x] = table[src[y * pitch / 2 + x]];
        }
    } else {
        const src = new Uint32Array(bytes.buffer, bytes.byteOffset, bytes.byteLength / 4);
        for (let i = 0; i < rgba.length; i++) {
            const v = src[i];
            rgba[i] = (masks[3] ? v & 0xff000000 : 0xff000000) | (v & 0xff00) | ((v & 255) << 16) | (v >> 16 & 255);
        }
    }
    return new Uint8Array(rgba.buffer);
}

const FULL_VIEW = new Uint32Array([0, 0, 640, 480]);
const viewports = new WeakMap();
function viewOf(bytes) {
    if (!bytes) return FULL_VIEW;
    let view = viewports.get(bytes);
    if (!view) viewports.set(bytes, view = new Uint32Array(bytes.buffer, bytes.byteOffset, 4));
    return view;
}

/** Draw the original device's indexed triangle lists, movie samples and back-buffer flips. */
export function createD3D7Renderer(canvas, { getTexture, onPresent } = {}) {
    const gl = canvas.getContext('webgl2', { alpha: false, antialias: false, depth: true, preserveDrawingBuffer: true });
    if (!gl) throw new Error('This game needs WebGL 2');
    const scene = program(gl, VERTEX, FRAGMENT);
    // Not in WebKit (Safari, and every browser on an iPhone or iPad): it can report 16 times and then need seconds for a picture.
    const webkit = /AppleWebKit/.test(navigator.userAgent) && !/Chrome\//.test(navigator.userAgent);
    const slanted = webkit ? null : gl.getExtension('EXT_texture_filter_anisotropic');
    const steepest = slanted ? Math.min(16, gl.getParameter(slanted.MAX_TEXTURE_MAX_ANISOTROPY_EXT)) : 1;
    const video = program(gl, VIDEO_VERTEX, VIDEO_FRAGMENT);
    const target = createSceneTarget(gl);
    let sceneOpen = false, drawingNative = false;
    const geometry = new Map();
    const textures = new Map();
    const primitiveTypes = [null, gl.POINTS, gl.LINES, gl.LINE_STRIP, gl.TRIANGLES, gl.TRIANGLE_STRIP, gl.TRIANGLE_FAN];
    const tests = [null, gl.NEVER, gl.LESS, gl.EQUAL, gl.LEQUAL, gl.GREATER, gl.NOTEQUAL, gl.GEQUAL, gl.ALWAYS];
    const blend = [null, gl.ZERO, gl.ONE, gl.SRC_COLOR, gl.ONE_MINUS_SRC_COLOR, gl.SRC_ALPHA,
        gl.ONE_MINUS_SRC_ALPHA, gl.DST_ALPHA, gl.ONE_MINUS_DST_ALPHA, gl.DST_COLOR, gl.ONE_MINUS_DST_COLOR, gl.SRC_ALPHA_SATURATE];
    const wrap = [null, gl.REPEAT, gl.MIRRORED_REPEAT, gl.CLAMP_TO_EDGE];
    const stats = { frames: 0, scenes: 0, draws: 0, movieFrames: 0, uploads: 0, width: 0, height: 0, samples: 0,
        raceFrames: 0, race: false, anisotropy: steepest, lastDraws: 0, hud: false, menu: false,
        vertexUploads: 0, indexUploads: 0, buffers: 0 };
    const white = gl.createTexture();
    gl.bindTexture(gl.TEXTURE_2D, white);
    gl.texImage2D(gl.TEXTURE_2D, 0, gl.RGBA, 1, 1, 0, gl.RGBA, gl.UNSIGNED_BYTE, new Uint8Array([255,255,255,255]));
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, gl.NEAREST);
    gl.pixelStorei(gl.UNPACK_ALIGNMENT, 1);
    let frameDraws = 0, movie = false, world = false, menu = false, hud = false;
    // D3D7 copies each transform on SetTransform. Reference identity is valid
    // until the device receives a replacement, including a camera restore.
    let activeView, activeProjection, activeWorld, activeTexMatrix;
    let colorOp = -1, alphaOp = -1, alphaTest = -1, alphaRef = -1;
    let factor, lighting = -1, coords = -1, fog = false;
    const framing = [0, 0, 0, 0];
    // The part of the height under the race that the touch buttons cover.
    let covered = 0;
    // The device's viewport on the original 640 x 480 screen, and the last one with the race in it.
    let viewport = [0, 0, 1, 1], activeViewport, raceView = FULL_VIEW;
    // The texture that is drawn into instead of the screen: the rear-view mirror.
    let offscreen = null;
    // Lamps the game wants to know about, with the answer of an earlier picture. `lamp` is the one whose
    // square comes next; the second square, which would take the first away again, is not needed.
    const lamps = new Map();
    let lamp = null, skipSquare = false;
    let fogStart, fogEnd, fogColor;
    let activeMaterial, activeAmbient, activeSources;
    let activeTexture = white, activeGeometry;
    let culling, blending, blendFactors, depthFunction, depthWrite;
    const lightData = new Float32Array(8 * 24);
    const lightWords = new Uint32Array(lightData.buffer);
    const uploadedLights = new Uint32Array(lightWords.length);
    let lightRevision = -1, lightDevice, lightCount = 0;
    function bindLights(device, u) {
        if (lightDevice === device && lightRevision === device.lightRevision) return;
        lightDevice = device;
        lightRevision = device.lightRevision;
        let offset = 0;
        for (const id of device.enabledLights) {
            const light = device.lights.get(id);
            lightData.set(light.subarray(13,16), offset);
            lightData[offset+3] = light[0];
            lightData.set(light.subarray(16,20), offset+4);
            lightData.set(light.subarray(1,5), offset+8);
            lightData.set(light.subarray(9,13), offset+12);
            lightData.set(light.subarray(21,24), offset+16);
            lightData[offset+20] = Math.cos(light[24] * 0.5);
            lightData[offset+21] = Math.cos(light[25] * 0.5);
            lightData[offset+22] = light[20];
            offset += 24;
        }
        // A disabled and re-enabled light retains its last uploaded data.
        // Compare only the prefix read by this draw, including all float bits.
        for (let i = 0; i < offset; i++) {
            if (uploadedLights[i] === lightWords[i]) continue;
            gl.uniform4fv(u['lights[0]'], lightData, 0, offset);
            uploadedLights.set(lightWords.subarray(0, offset));
            break;
        }
        if (lightCount !== device.enabledLights.size) gl.uniform1i(u.numLights, lightCount = device.enabledLights.size);
    }
    function resize() {
        const factor = window.devicePixelRatio || 1;
        const width = Math.max(1, Math.round(canvas.clientWidth * factor));
        const height = Math.max(1, Math.round(canvas.clientHeight * factor));
        if (width !== canvas.width || height !== canvas.height) {
            canvas.width = width;
            canvas.height = height;
        }
        stats.screenWidth = gl.drawingBufferWidth;
        stats.screenHeight = gl.drawingBufferHeight;
    }
    resize();
    function beginScene() {
        if (sceneOpen) return;
        resize();
        if (!target.begin()) {
            if (gl.isContextLost()) return;
            throw new Error('Unable to allocate game render target');
        }
        activeViewport = undefined;
        Object.assign(stats, target.stats);
        drawingNative = stats.width === stats.screenWidth && stats.height === stats.screenHeight && !stats.samples;
        sceneOpen = true;
    }
    function resolve() {
        if (!sceneOpen || drawingNative) return;
        if (!target.resolve()) {
            if (gl.isContextLost()) return;
            throw new Error('Unable to present game render target');
        }
        activeViewport = undefined;
        drawingNative = true;
    }
    function onTexture(handle, value) {
        const cached = textures.get(handle);
        if (!cached) return;
        if (value) cached.revision = -1;
        else {
            if (activeTexture === cached.texture) activeTexture = null;
            if (cached.framebuffer) {
                gl.deleteFramebuffer(cached.framebuffer);
                gl.deleteRenderbuffer(cached.depth);
                if (offscreen === cached) offscreen = null;
            }
            gl.deleteTexture(cached.texture);
            textures.delete(handle);
        }
    }
    function bindTexture(handle, stream = false) {
        if (!handle) {
            if (activeTexture !== white) gl.bindTexture(gl.TEXTURE_2D, activeTexture = white);
            return;
        }
        let cached = textures.get(handle);
        if (!cached) {
            cached = { revision: -1, texture: gl.createTexture() };
            textures.set(handle, cached);
        }
        if (activeTexture !== cached.texture) gl.bindTexture(gl.TEXTURE_2D, activeTexture = cached.texture);
        if (cached.framebuffer || (!stream && cached.revision >= 0)) return cached;
        const source = getTexture(handle);
        if (!source) throw new Error('Invalid original texture ' + handle.toString(16));
        if (cached.revision === source.revision) return cached;
        cached.revision = source.revision;
        // The game fills every level of a mipmap itself.
        let level = 0;
        for (let image = source; image; level++) {
            if (image.format[4] === 0xf800 && image.pitch === image.width * 2) {
                const data = new Uint16Array(image.bytes.buffer, image.bytes.byteOffset, image.bytes.length / 2);
                gl.texImage2D(gl.TEXTURE_2D, level, gl.RGB, image.width, image.height, 0, gl.RGB, gl.UNSIGNED_SHORT_5_6_5, data);
            } else {
                gl.texImage2D(gl.TEXTURE_2D, level, gl.RGBA, image.width, image.height, 0, gl.RGBA, gl.UNSIGNED_BYTE, convert(image));
            }
            image = image.levels > 1 ? getTexture(image.attached) : null;
        }
        cached.levels = level;
        gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAX_LEVEL, level - 1);
        gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, gl.LINEAR);
        cached.sampler = -1;
        stats.uploads++;
        return cached;
    }
    /** Draw into the texture the device points at, or into the picture itself. */
    function aim({ offscreen: next }) {
        if ((next?.handle ?? 0) === (offscreen?.handle ?? 0)) return;
        activeViewport = undefined;
        culling = undefined;
        if (!next) {
            offscreen = null;
            if (drawingNative) gl.bindFramebuffer(gl.FRAMEBUFFER, null);
            else if (!target.begin() && !gl.isContextLost()) throw new Error('Unable to return to the game render target');
            return;
        }
        let entry = textures.get(next.handle);
        if (!entry) textures.set(next.handle, entry = { revision: 0, texture: gl.createTexture() });
        // As sharp as the picture around it, up to four times the original's own size.
        const detail = Math.max(1, Math.min(4, Math.ceil(stats.height / 480)));
        if (!entry.framebuffer || entry.detail !== detail) {
            entry.framebuffer ??= gl.createFramebuffer();
            entry.depth ??= gl.createRenderbuffer();
            const width = next.width * detail, height = next.height * detail;
            gl.bindTexture(gl.TEXTURE_2D, activeTexture = entry.texture);
            gl.texImage2D(gl.TEXTURE_2D, 0, gl.RGBA, width, height, 0, gl.RGBA, gl.UNSIGNED_BYTE, null);
            gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, gl.LINEAR);
            gl.bindRenderbuffer(gl.RENDERBUFFER, entry.depth);
            gl.renderbufferStorage(gl.RENDERBUFFER, depthFormat(gl), width, height);
            gl.bindFramebuffer(gl.FRAMEBUFFER, entry.framebuffer);
            gl.framebufferTexture2D(gl.FRAMEBUFFER, gl.COLOR_ATTACHMENT0, gl.TEXTURE_2D, entry.texture, 0);
            gl.framebufferRenderbuffer(gl.FRAMEBUFFER, gl.DEPTH_ATTACHMENT, gl.RENDERBUFFER, entry.depth);
            Object.assign(entry, { handle: next.handle, detail, sampler: -1 });
        } else gl.bindFramebuffer(gl.FRAMEBUFFER, entry.framebuffer);
        // It cannot be its own source.
        if (activeTexture === entry.texture) gl.bindTexture(gl.TEXTURE_2D, activeTexture = white);
        offscreen = entry;
    }
    function clear({ device, flags, rectangles, depth, color: value }) {
        beginScene();
        aim(device);
        const width = drawingNative ? stats.screenWidth : stats.width;
        const height = drawingNative ? stats.screenHeight : stats.height;
        gl.depthMask(true);
        depthWrite = true;
        gl.clearColor((value >> 16 & 255) / 255, (value >> 8 & 255) / 255, (value & 255) / 255, 1);
        gl.clearDepth(depth);
        gl.enable(gl.SCISSOR_TEST);
        for (const { left, top, right, bottom } of rectangles) {
            if (offscreen) {
                // Its first row is the top one, as in a texture that was loaded.
                const { detail } = offscreen;
                gl.scissor(left * detail, top * detail, (right - left) * detail, (bottom - top) * detail);
            } else if (right - left < 640 && bottom - top < 240) {
                // The rear-view mirror: only where frame() puts it, against the top of its place,
                // and on an upright screen under the buttons there.
                const ratio = stats.screenWidth / stats.screenHeight / (4 / 3);
                const across = (right - left) * Math.min(1, 1 / ratio) / 2, middle = (left + right) / 2;
                const from = Math.round((middle - across) * width / 640), upper = 480 - top - (ratio < 1 ? 0.7 * ratio * (bottom - top) : 0);
                const under = Math.round((upper - (bottom - top) * Math.min(1, ratio)) * height / 480);
                gl.scissor(from, under, Math.round((middle + across) * width / 640) - from, Math.round(upper * height / 480) - under);
            } else gl.scissor(Math.round(left * width / 640), Math.round((480 - bottom) * height / 480),
                Math.round((right - left) * width / 640), Math.round((bottom - top) * height / 480));
            gl.clear(((flags & 1) ? gl.COLOR_BUFFER_BIT : 0) | ((flags & 2) ? gl.DEPTH_BUFFER_BIT : 0));
        }
        gl.disable(gl.SCISSOR_TEST);
    }
    /** The game asks around each lamp's test square: first to begin, then for the answer. */
    function visibility(name, asked) {
        let known = lamps.get(name);
        if (!known) lamps.set(name, known = { query: gl.createQuery(), waiting: false, visible: false, seen: 0 });
        known.seen = stats.frames;
        if (known.waiting && gl.getQueryParameter(known.query, gl.QUERY_RESULT_AVAILABLE)) {
            known.visible = Boolean(gl.getQueryParameter(known.query, gl.QUERY_RESULT));
            known.waiting = false;
        }
        lamp = asked ? null : known;
        skipSquare = asked;
        return known.visible;
    }
    /** Is the middle of the square in front of what has been drawn? The answer comes with a later picture. */
    function drawTest(primitive, indexCount, corners) {
        if (lamp.waiting) return;
        const [left, top, across, down] = viewport;
        const x = (corners[0] + corners[2]) / 2 * framing[0] + framing[2], y = (corners[1] + corners[3]) / 2 * framing[1] + framing[3];
        if (Math.abs(x) >= 1 || Math.abs(y) >= 1) { lamp.visible = false; return; }
        gl.enable(gl.SCISSOR_TEST);
        gl.scissor(Math.floor(left + (x + 1) / 2 * across), Math.floor(top + (y + 1) / 2 * down), 1, 1);
        gl.colorMask(false, false, false, false);
        gl.beginQuery(gl.ANY_SAMPLES_PASSED, lamp.query);
        gl.drawElements(primitiveTypes[primitive], indexCount, gl.UNSIGNED_SHORT, 0);
        gl.endQuery(gl.ANY_SAMPLES_PASSED);
        gl.colorMask(true, true, true, true);
        gl.disable(gl.SCISSOR_TEST);
        lamp.waiting = true;
    }
    function present(op) {
        aim({ offscreen: null });
        if (op.method === 'Blt' && op.provenance === 0x605ee5) {
            beginScene();
            resolve();
            gl.disable(gl.DEPTH_TEST);
            gl.disable(gl.BLEND);
            gl.disable(gl.CULL_FACE);
            culling = blending = depthFunction = undefined;
            gl.viewport(0, 0, stats.screenWidth, stats.screenHeight);
            activeViewport = undefined;
            gl.useProgram(video.handle);
            const ratio = stats.screenWidth / stats.screenHeight / (4 / 3);
            gl.uniform2f(video.u.aspectScale, Math.min(1, 1 / ratio), Math.min(1, ratio));
            bindTexture(op.source, true);
            gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_S, gl.CLAMP_TO_EDGE);
            gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_T, gl.CLAMP_TO_EDGE);
            gl.drawArrays(gl.TRIANGLES, 0, 3);
            movie = true;
            return 0;
        }
        if (op.method !== 'Flip') throw new Error('Unknown presentation site 0x' + op.provenance.toString(16));
        resolve();
        sceneOpen = false;
        stats.frames++;
        if (!(stats.frames & 255)) for (const [name, { query, seen }] of lamps) if (stats.frames - seen > 600) { gl.deleteQuery(query); lamps.delete(name); }
        if (frameDraws) stats.scenes++;
        if (movie) stats.movieFrames++;
        if (world) stats.raceFrames++;
        stats.race = world;
        stats.hud = hud;
        stats.menu = menu;
        stats.lastDraws = frameDraws;
        onPresent?.(stats, frameDraws);
        frameDraws = 0;
        movie = false;
        world = false;
        menu = hud = false;
        return 0;
    }
    function drawIndexed({ device, primitive, vertices: data, stride, fvf, indices: order, indexCount, vertexBuffer, indexStamp }) {
        if ((fvf & 14) !== 2) throw new Error('Unexpected original vertex format ' + fvf.toString(16));
        const { renderStates: rs, stages: [stage], transforms } = device;
        if (skipSquare && device.camera === 'screen') { skipSquare = false; return 0; }
        const { u } = scene;
        if (!frameDraws) {
            beginScene();
            gl.useProgram(scene.handle);
        }
        aim(device);
        // The game renders a second camera after the world in both play and Pause.
        // Composite that camera at native size, independent of world render scale.
        // With two players the second race follows the first HUD, so everything stays in one target.
        const view640 = viewOf(device.viewport);
        if (!offscreen && device.camera === 'world') raceView = view640;
        if (!offscreen && world && raceView[3] === 480 && (device.camera === 'hud' || device.camera === 'menu')) resolve();
        if (activeViewport !== view640) {
            const [left, top, across, down] = activeViewport = view640;
            if (offscreen) {
                const { detail } = offscreen;
                viewport = [left * detail, top * detail, across * detail, down * detail];
            } else {
            const wide = (drawingNative ? stats.screenWidth : stats.width) / 640;
            const high = (drawingNative ? stats.screenHeight : stats.height) / 480;
            const from = Math.round(left * wide), under = Math.round((480 - top - down) * high);
            viewport = [from, under, Math.round((left + across) * wide) - from, Math.round((480 - top) * high) - under];
            }
            gl.viewport(...viewport);
        }
        const model = transforms.get(1), view = transforms.get(2), projection = transforms.get(3);
        if (activeWorld !== model) gl.uniformMatrix4fv(u.world, false, matrix(activeWorld = model));
        if (activeView !== view) gl.uniformMatrix4fv(u.view, false, matrix(activeView = view));
        if (activeProjection !== projection) gl.uniformMatrix4fv(u.projection, false, matrix(activeProjection = projection));
        if (offscreen) place(1, -1, 0, 0);
        else {
            if (device.camera === 'world') world = true;
            else if (device.camera === 'hud') hud = true;
            frame(device.camera, data, stride, model, view, projection);
            if (device.camera === 'menu') menu = true;
        }
        const uvMatrix = stage.get(24) ? transforms.get(16) : null;
        if (activeTexMatrix !== uvMatrix) gl.uniformMatrix4fv(u.texMatrix, false, matrix(activeTexMatrix = uvMatrix));
        const coordinateType = (stage.get(11) || 0) >>> 16;
        if (coordinateType !== coords) gl.uniform1i(u.coords, coords = coordinateType);
        const lit = rs.get(137) ? 1 : 0;
        if (lit !== lighting) gl.uniform1i(u.lighting, lighting = lit);
        if (lit) {
            bindLights(device, u);
            const material = device.material ?? NO_MATERIAL;
            if (activeMaterial !== material) {
                const m = snapshotFloats(activeMaterial = material);
                gl.uniform4f(u.materialDiffuse, m[0], m[1], m[2], m[3]);
                gl.uniform3f(u.materialAmbient, m[4], m[5], m[6]);
                gl.uniform3f(u.materialEmissive, m[12], m[13], m[14]);
            }
            const ambient = rs.get(139) ?? 0;
            if (activeAmbient !== ambient) {
                activeAmbient = ambient;
                gl.uniform3f(u.sceneAmbient, (ambient >> 16 & 255) / 255, (ambient >> 8 & 255) / 255, (ambient & 255) / 255);
            }
            // Without a colour in the vertex (or with COLORVERTEX off) the material is used.
            const colored = (fvf & 64) && rs.get(141) !== 0;
            const source = colored ? (rs.get(145) ?? 1) | (rs.get(147) ?? 0) << 2 | (rs.get(148) ?? 0) << 4 : 0;
            if (activeSources !== source) {
                activeSources = source;
                gl.uniform3i(u.sources, source & 3, source >> 2 & 3, source >> 4);
            }
        }
        const rgb = (stage.get(1) ?? 4) | ((stage.get(2) ?? 2) << 8) | ((stage.get(3) ?? 1) << 16);
        const alpha = (stage.get(4) ?? 2) | ((stage.get(5) ?? 2) << 8) | ((stage.get(6) ?? 1) << 16);
        if (rgb !== colorOp || alpha !== alphaOp) {
            gl.uniform2i(u.stageModes, colorOp = rgb, alphaOp = alpha);
        }
        const tf = rs.get(60) ?? 0xffffffff;
        if (tf !== factor) color(gl, u.factor, factor = tf);
        const test = rs.get(15) ? (rs.get(25) ?? 8) : 0;
        const reference = rs.get(24) ?? 0;
        if (test !== alphaTest) gl.uniform1i(u.alphaTest, alphaTest = test);
        if (reference !== alphaRef) gl.uniform1f(u.alphaRef, alphaRef = reference);
        if (rs.get(28)) {
            const start = rs.get(36), end = rs.get(37), shade = rs.get(34) || 0;
            if (!fog || start !== fogStart || end !== fogEnd) {
                gl.uniform2f(u.fogRange, asFloat(fogStart = start), asFloat(fogEnd = end));
            }
            if (shade !== fogColor) color(gl, u.fogColor, fogColor = shade);
            fog = true;
        } else if (fog) {
            fog = false;
            gl.uniform2f(u.fogRange, 0, 0);
        }
        const cull = rs.get(22) ?? 3;
        if (cull !== culling) {
            if (cull === 1) gl.disable(gl.CULL_FACE);
            else {
                if (!culling || culling === 1) gl.enable(gl.CULL_FACE);
                // Upside down in a texture, a front is a back.
                gl.cullFace((cull === 2) === !offscreen ? gl.BACK : gl.FRONT);
            }
            culling = cull;
        }
        const depth = rs.get(7) ? rs.get(23) ?? 4 : 0;
        if (depth !== depthFunction) {
            if (depth) {
                if (!depthFunction) gl.enable(gl.DEPTH_TEST);
                gl.depthFunc(tests[depth]);
            } else gl.disable(gl.DEPTH_TEST);
            depthFunction = depth;
        }
        const write = Boolean(rs.get(14));
        if (write !== depthWrite) gl.depthMask(depthWrite = write);
        const blendMode = rs.get(27) ? (rs.get(19) ?? 2) | ((rs.get(20) ?? 1) << 8) : 0;
        if (blendMode !== blending) {
            if (blendMode) {
                if (!blending) gl.enable(gl.BLEND);
                if (blendFactors !== blendMode) {
                    gl.blendFunc(blend[blendMode & 255], blend[blendMode >> 8]);
                    blendFactors = blendMode;
                }
            } else gl.disable(gl.BLEND);
            blending = blendMode;
        }
        const texture = bindTexture(device.textures[0]);
        if (texture) {
            const s = stage.get(13) ?? stage.get(12) ?? 1, t = stage.get(14) ?? stage.get(12) ?? 1;
            const min = stage.get(17) === 1, mag = stage.get(16) === 1;
            const mipmap = texture.levels > 1 && (offscreen || device.camera === 'world'); // not the menus and the display
            const sampler = s | (t << 4) | (min << 8) | (mag << 9) | (mipmap << 10);
            if (texture.sampler !== sampler) {
                gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_S, wrap[s] ?? gl.REPEAT);
                gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_T, wrap[t] ?? gl.REPEAT);
                gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER,
                    mipmap ? min ? gl.NEAREST_MIPMAP_LINEAR : gl.LINEAR_MIPMAP_LINEAR : min ? gl.NEAREST : gl.LINEAR);
                // Keeps the road sharp, which is seen from the side.
                if (slanted) gl.texParameterf(gl.TEXTURE_2D, slanted.TEXTURE_MAX_ANISOTROPY_EXT, mipmap && !min ? steepest : 1);
                gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAG_FILTER, mag ? gl.NEAREST : gl.LINEAR);
                texture.sampler = sampler;
            }
        }
        // A D3D7 buffer can be drawn repeatedly between writable locks. Use
        // the lifetime of the COM object, since its address can be recycled.
        let entry = geometry.get(vertexBuffer);
        if (!entry) {
            entry = { vao: gl.createVertexArray(), vertices: gl.createBuffer(), indices: gl.createBuffer() };
            geometry.set(vertexBuffer, entry);
            stats.buffers = geometry.size;
            gl.bindVertexArray(entry.vao);
            activeGeometry = entry;
            gl.bindBuffer(gl.ARRAY_BUFFER, entry.vertices);
            gl.bindBuffer(gl.ELEMENT_ARRAY_BUFFER, entry.indices);
            setArrays(fvf, stride);
        } else if (activeGeometry !== entry) {
            gl.bindVertexArray(entry.vao);
            activeGeometry = entry;
        }
        if (vertexBuffer.revision === undefined || entry.revision !== vertexBuffer.revision ||
            entry.offset !== data.byteOffset || entry.length !== data.byteLength) {
            gl.bindBuffer(gl.ARRAY_BUFFER, entry.vertices);
            gl.bufferData(gl.ARRAY_BUFFER, data, entry.length ? gl.DYNAMIC_DRAW : gl.STATIC_DRAW);
            entry.revision = vertexBuffer.revision;
            entry.offset = data.byteOffset;
            entry.length = data.byteLength;
            stats.vertexUploads++;
        }
        if (!indexStamp || indexStamp !== entry.indicesVersion) {
            gl.bufferData(gl.ELEMENT_ARRAY_BUFFER, order, gl.STATIC_DRAW);
            entry.indicesVersion = indexStamp;
            stats.indexUploads++;
        }
        if (lamp && device.camera === 'screen') {
            drawTest(primitive, indexCount, extent(data, stride, model, view, projection));
            return 0;
        }
        gl.drawElements(primitiveTypes[primitive], indexCount, gl.UNSIGNED_SHORT, 0);
        frameDraws++;
        stats.draws++;
        return 0;
    }
    /** Edges of a drawing on the original 4:3 screen: left, bottom, right, top from -1 to 1. */
    function extent(data, stride, ...transforms) {
        const [world, view, projection] = transforms.map(matrix);
        const points = new DataView(data.buffer, data.byteOffset, data.byteLength);
        let left = Infinity, bottom = Infinity, right = -Infinity, top = -Infinity;
        for (let at = 0; at < data.byteLength; at += stride) {
            let x = points.getFloat32(at, true), y = points.getFloat32(at + 4, true), z = points.getFloat32(at + 8, true), w = 1;
            for (const m of [world, view, projection]) {
                [x, y, z, w] = [x * m[0] + y * m[4] + z * m[8] + w * m[12], x * m[1] + y * m[5] + z * m[9] + w * m[13],
                    x * m[2] + y * m[6] + z * m[10] + w * m[14], x * m[3] + y * m[7] + z * m[11] + w * m[15]];
            }
            left = Math.min(left, x / w); right = Math.max(right, x / w);
            bottom = Math.min(bottom, y / w); top = Math.max(top, y / w);
        }
        return [left, bottom, right, top];
    }

    /** On an upright screen the menu's white bars continue to the top and bottom. */
    function whiteBands(part) {
        const width = drawingNative ? stats.screenWidth : stats.width;
        const height = drawingNative ? stats.screenHeight : stats.height;
        const band = Math.round(height * (1 - part) / 2);
        gl.enable(gl.SCISSOR_TEST);
        gl.clearColor(1, 1, 1, 1);
        for (const from of [0, height - band]) {
            gl.scissor(0, from, width, band);
            gl.clear(gl.COLOR_BUFFER_BIT);
        }
        gl.disable(gl.SCISSOR_TEST);
    }

    /** Place the original 4:3 picture on a screen of another shape: scale x, y and move x, y. */
    function frame(camera, data, stride, ...transforms) {
        const ratio = stats.screenWidth / stats.screenHeight / (4 / 3);
        let x = Math.min(1, 1 / ratio), y = Math.min(1, ratio), dx = 0, dy = 0;
        if (camera === 'menu') {
            // Backgrounds and bars reach the edges of the screen; everything else keeps its shape.
            if (data.byteLength <= 60 * stride) {
                const [left, , right] = extent(data, stride, ...transforms);
                if (left < -0.98 && right > 0.98) x = 1;
            }
            if (y < 1 && !world && !menu) whiteBands(1.05 * y);
        } else if (camera === 'hud') {
            // Position and lap go to the top left corner, speed and damage to the bottom right
            // of this player's part of the screen: the whole screen, or half of it for two players.
            const [left, bottom, right, top] = extent(data, stride, ...transforms);
            const [, viewTop, , viewHeight] = raceView;
            const half = viewHeight / 480, middle = 1 - (viewTop + viewHeight / 2) / 240;
            if (right < -0.25 && (bottom - middle) / half > (half < 1 ? 0 : 0.3)) {
                dx = x - 1;
                dy = (middle + half) * (1 - y);
            } else if (left > 0.25 && (top - middle) / half < (half < 1 ? 0.4 : -0.35)) {
                dx = 1 - x;
                dy = (middle - half) * (1 - y) + (half < 1 ? 0 : 2 * covered);
            } else dy = middle * (1 - y);
        } else if (activeViewport[2] < 640) dy = 1 - y * (ratio < 1 ? 2.4 : 1); // the rear-view mirror, see clear()
        place(x, y, dx, dy);
    }

    // Direct3D 7 puts the middle of a pixel on a whole number and WebGL on a half: everything moves half
    // a pixel right and down (a hair less, so an edge on a middle falls on the original's side).
    // With several samples per pixel the edge of the screen would show, and there is nothing to align.
    function place(x, y, dx, dy) {
        if (offscreen || drawingNative || !stats.samples) {
            dx += 63 / 64 / viewport[2];
            dy -= Math.sign(y) * 63 / 64 / viewport[3];
        }
        if (framing[0] === x && framing[1] === y && framing[2] === dx && framing[3] === dy) return;
        gl.uniform4f(scene.u.framing, framing[0] = x, framing[1] = y, framing[2] = dx, framing[3] = dy);
    }

    function setArrays(fvf, stride) {
        gl.enableVertexAttribArray(0);
        gl.vertexAttribPointer(0, 3, gl.FLOAT, false, stride, 0);
        let offset = 12;
        if (fvf & 16) {
            gl.enableVertexAttribArray(1);
            gl.vertexAttribPointer(1, 3, gl.FLOAT, false, stride, offset);
            offset += 12;
        } else {
            gl.disableVertexAttribArray(1);
            gl.vertexAttrib3f(1, 0, 0, 1);
        }
        if (fvf & 32) offset += 4;
        if (fvf & 64) {
            gl.enableVertexAttribArray(2);
            gl.vertexAttribPointer(2, 4, gl.UNSIGNED_BYTE, true, stride, offset);
            offset += 4;
        } else {
            gl.disableVertexAttribArray(2);
            gl.vertexAttrib4f(2, 1, 1, 1, 1);
        }
        if (fvf & 128) offset += 4;
        if (fvf & 0xf00) {
            gl.enableVertexAttribArray(3);
            gl.vertexAttribPointer(3, 2, gl.FLOAT, false, stride, offset);
        } else {
            gl.disableVertexAttribArray(3);
            gl.vertexAttrib2f(3, 0, 0);
        }
    }
    function onBufferRelease(storage) {
        const entry = geometry.get(storage);
        if (!entry) return;
        if (entry === activeGeometry) activeGeometry = undefined;
        gl.deleteVertexArray(entry.vao);
        gl.deleteBuffer(entry.vertices);
        gl.deleteBuffer(entry.indices);
        geometry.delete(storage);
        stats.buffers = geometry.size;
    }
    function dispose() {
        if (gl.isContextLost()) {
            geometry.clear();
            textures.clear();
            target.dispose();
            return;
        }
        for (const storage of geometry.keys()) onBufferRelease(storage);
        for (const handle of textures.keys()) onTexture(handle, null);
        for (const { query } of lamps.values()) gl.deleteQuery(query);
        gl.deleteTexture(white);
        gl.deleteProgram(scene.handle);
        gl.deleteProgram(video.handle);
        target.dispose();
    }
    return { gl, stats, picture: target.picture, setCovered(part) { covered = part; }, onTexture, visibility, onBufferRelease, drawIndexed, present, clear, configure: target.configure, dispose };
}
