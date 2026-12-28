
/* ==== FUN_0059ab70 @ 0059ab70 ==== 
 * signature: undefined FUN_0059ab70(void)
 * body: 0059ab70-0059ac08
 */

undefined4 FUN_0059ab70(char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = thunk_FUN_00479a60(~uVar3 + 0x18);
  switch(param_2) {
  case 0:
    FUN_00553aaf(uVar2,s__s___WORLD_PARALLEL_00644d6c,param_1);
    return uVar2;
  case 1:
    FUN_00553aaf(uVar2,s__s___WORLD_PERSPECTIVE_00644d54,param_1);
    return uVar2;
  case 2:
    FUN_00553aaf(uVar2,s__s___SPHERE_MAP_00644d44,param_1);
    return uVar2;
  case 3:
    FUN_00553aaf(uVar2,s__s___SPECULAR_CUBE_MAP_00644d2c,param_1);
    return uVar2;
  case 4:
    FUN_00553aaf(uVar2,s__s___DIFFUSE_CUBE_MAP_00644d14,param_1);
  }
  return uVar2;
}


