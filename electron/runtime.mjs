import path from 'node:path';

export const APP_NAME='World Challenge';
export const GAME_SCHEME='worldchallenge';
export const GAME_ORIGIN='worldchallenge://game';

export function gamePaths({packaged,appPath,resourcesPath}){
  return {root:packaged?path.join(resourcesPath,'game'):path.join(appPath,'build/site'),
    icon:path.join(appPath,'desktop/icons/icon.png')};
}

export function userDataPath(appData,override){
  if(override!==undefined){
    if(!path.isAbsolute(override))throw Error('WC_USER_DATA must be an absolute directory path.');
    return path.normalize(override);
  }
  return path.join(appData,APP_NAME);
}

export function launchURL(){
  return GAME_ORIGIN+'/';
}

export function isGameNavigation(value){
  try{
    const url=new URL(value);
    return url.protocol===GAME_SCHEME+':'&&url.hostname==='game'&&!url.port
      &&!url.username&&!url.password&&['/','/index.html'].includes(url.pathname);
  }catch{return false;}
}

export const RENDERER_PREFERENCES=Object.freeze({
  nodeIntegration:false,nodeIntegrationInWorker:false,nodeIntegrationInSubFrames:false,
  contextIsolation:true,sandbox:true,webSecurity:true,allowRunningInsecureContent:false,
  webviewTag:false,spellcheck:false,autoplayPolicy:'no-user-gesture-required',
});
