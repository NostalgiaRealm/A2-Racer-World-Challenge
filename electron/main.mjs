import {app,BrowserWindow,Menu,dialog,protocol,session} from 'electron';
import {existsSync,mkdirSync,writeFileSync} from 'node:fs';
import {join} from 'node:path';
import {assertGameRuntime,createGameProtocolHandler} from './game-protocol.mjs';
import {APP_NAME,GAME_ORIGIN,GAME_SCHEME,RENDERER_PREFERENCES,gamePaths,isGameNavigation,launchURL,userDataPath} from './runtime.mjs';

// These privileges must be registered synchronously, before app.ready.
protocol.registerSchemesAsPrivileged([{scheme:GAME_SCHEME,privileges:{
  standard:true,secure:true,supportFetchAPI:true,stream:true,
}}]);
app.setName(APP_NAME);
try{
  const profile=userDataPath(app.getPath('appData'),process.env.WC_USER_DATA);
  mkdirSync(profile,{recursive:true});app.setPath('userData',profile);app.setPath('sessionData',profile);
}catch(error){console.error(error.message);app.exit(1);}

// Under Wine (docs/functional-parity.md, Desktop): on a display without a usable GPU, Electron's GPU
// process exits at start-up (0xC0000094), Chromium turns WebGL off and no race can start. Then,
// and only under Wine (which sets WINELOADER and WINECONFIGDIR), the game notes it in its profile
// and restarts once with disable-gpu, which avoids the failing D3D11 path. In the Wine test WebGL
// then ran through ANGLE's Vulkan backend on the real GPU; where there is none, SwiftShader is
// allowed. A GPU process that works is left alone; native Windows keeps its defaults. Delete
// "gpu-software" in the profile to try the default path again.
// Draw in software where the graphics driver has no WebGL 2, instead of not at all.
app.commandLine.appendSwitch('enable-unsafe-swiftshader');
const wine=process.platform==='win32'&&!!process.env.WINELOADER&&!!process.env.WINECONFIGDIR;
const softwareFlag=join(app.getPath('userData'),'gpu-software');
if(wine&&existsSync(softwareFlag)){
  app.commandLine.appendSwitch('disable-gpu');
}else if(wine){
  let gpuFailures=0;
  app.on('child-process-gone',(event,details)=>{
    if(details.type!=='GPU'||details.reason==='clean-exit'||++gpuFailures<3)return;
    try{writeFileSync(softwareFlag,`GPU process: ${details.reason}, exit code ${details.exitCode}\n`);}catch{return;}
    app.relaunch();app.exit(0);
  });
}

let mainWindow,runtimePaths;
const startURL=launchURL();
function createWindow(paths){
  const window=new BrowserWindow({title:APP_NAME,icon:paths.icon,width:1280,height:720,
    minWidth:640,minHeight:360,backgroundColor:'#000000',show:false,
    webPreferences:{...RENDERER_PREFERENCES}});
  mainWindow=window;
  window.once('ready-to-show',()=>window.show());
  window.on('closed',()=>{if(mainWindow===window)mainWindow=null;});
  window.on('page-title-updated',event=>event.preventDefault());
  window.webContents.setWindowOpenHandler(({url})=>({action:url===GAME_ORIGIN+'/licenses.html'?'allow':'deny',
    overrideBrowserWindowOptions:{autoHideMenuBar:true}}));
  for(const event of ['will-navigate','will-redirect'])window.webContents.on(event,(event,url)=>{
    if(!isGameNavigation(url))event.preventDefault();
  });
  window.webContents.on('will-attach-webview',event=>event.preventDefault());
  window.webContents.on('before-input-event',(event,input)=>{
    if(input.type==='keyDown'&&input.key==='F11'){
      event.preventDefault();if(!input.isAutoRepeat)window.setFullScreen(!window.isFullScreen());
    }
  });
  // On a first start under Wine the page once failed with ERR_FAILED while Chromium's helper processes
  // were still starting (docs/functional-parity.md, Desktop): try again before giving up.
  const load=attempt=>window.loadURL(startURL).catch(error=>{
    if(window.isDestroyed())return;
    console.error(`Loading, attempt ${attempt}: ${error.message}`);
    if(attempt<8){setTimeout(()=>{if(!window.isDestroyed())load(attempt+1);},400*attempt);return;}
    dialog.showErrorBox(APP_NAME,'The game could not be loaded.\n'+error.message);
    window.destroy();
  });
  load(1);
}

// Use the selected profile for Chromium's lock too: isolated test profiles are
// independent, while a second normal launch focuses the running game.
if(!app.requestSingleInstanceLock()){
  app.quit();
}else{
app.on('second-instance',()=>{
  if(mainWindow&&!mainWindow.isDestroyed()){
    if(mainWindow.isMinimized())mainWindow.restore();
    mainWindow.show();mainWindow.focus();
  }else if(runtimePaths){
    createWindow(runtimePaths);
  }
});
app.whenReady().then(async()=>{
  const paths=gamePaths({packaged:app.isPackaged,appPath:app.getAppPath(),resourcesPath:process.resourcesPath});
  await assertGameRuntime(paths);
  protocol.handle(GAME_SCHEME,await createGameProtocolHandler(paths));
  session.defaultSession.setPermissionRequestHandler((contents,permission,callback)=>{
    callback(['fullscreen','keyboardLock'].includes(permission)&&isGameNavigation(contents?.getURL()));
  });
  session.defaultSession.setPermissionCheckHandler((contents,permission)=>
    ['fullscreen','keyboardLock'].includes(permission)&&isGameNavigation(contents?.getURL()));
  const mac=process.platform==='darwin';
  // Only macOS keeps a menu bar: elsewhere it would take the Alt key, which the game uses.
  Menu.setApplicationMenu(mac?Menu.buildFromTemplate([
    {role:'appMenu',label:APP_NAME},
    {label:'View',submenu:[{role:'togglefullscreen',accelerator:'Control+Command+F'}]},
    {role:'windowMenu'},
  ]):null);
  runtimePaths=paths;
  createWindow(paths);
  app.on('activate',()=>{if(BrowserWindow.getAllWindows().length===0)createWindow(paths);});
}).catch(error=>{
  console.error(error);
  dialog.showErrorBox(APP_NAME,'The game cannot start.\n'+error.message);app.quit();
});
app.on('window-all-closed',()=>{if(process.platform!=='darwin')app.quit();});
}
