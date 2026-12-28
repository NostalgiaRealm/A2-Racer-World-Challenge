
/* ==== FUN_005a1c10 @ 005a1c10 ==== 
 * signature: undefined FUN_005a1c10(void)
 * body: 005a1c10-005a1ca8
 */

undefined4 FUN_005a1c10(char *param_1,undefined4 param_2)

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
  uVar2 = FUN_00423d90(~uVar3 + 0x18);
  switch(param_2) {
  case 0:
    FUN_005595ff(uVar2,s__s___WORLD_PARALLEL_006533f0,param_1);
    return uVar2;
  case 1:
    FUN_005595ff(uVar2,s__s___WORLD_PERSPECTIVE_006533d8,param_1);
    return uVar2;
  case 2:
    FUN_005595ff(uVar2,s__s___SPHERE_MAP_006533c8,param_1);
    return uVar2;
  case 3:
    FUN_005595ff(uVar2,s__s___SPECULAR_CUBE_MAP_006533b0,param_1);
    return uVar2;
  case 4:
    FUN_005595ff(uVar2,s__s___DIFFUSE_CUBE_MAP_00653398,param_1);
  }
  return uVar2;
}


