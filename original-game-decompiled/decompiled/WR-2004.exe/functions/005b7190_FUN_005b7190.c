
/* ==== FUN_005b7190 @ 005b7190 ==== 
 * signature: undefined FUN_005b7190(void)
 * body: 005b7190-005b726e
 */

undefined4 * __thiscall FUN_005b7190(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_400;
  
  param_1[2] = param_2;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00613f90;
  if (*(char *)(param_2 + 8) == '\0') {
    puVar4 = (undefined4 *)(param_2 + 0x10);
    puVar5 = &local_400;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    uVar3 = 0;
    do {
      *(undefined1 *)((int)&local_400 + uVar3 * 4 + 3) = 0xff;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    piVar1 = *(int **)(**(int **)(param_3 + 0x40) + 8);
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,0x44,&local_400,param_1 + 4,0);
  }
  else {
    piVar1 = *(int **)(**(int **)(param_3 + 0x40) + 8);
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,0x44,param_2 + 0x10,param_1 + 4,0);
  }
  if (iVar2 != 0) {
    param_1[4] = 0;
  }
  param_1[5] = *(undefined4 *)(param_2 + 0xc);
  param_1[3] = param_3;
  iVar2 = *(int *)(param_2 + 0x410);
  if (iVar2 == 0) {
    *(undefined4 **)(param_2 + 0x410) = param_1;
    return param_1;
  }
  do {
    piVar1 = (int *)(iVar2 + 4);
    iVar2 = *piVar1;
  } while (iVar2 != 0);
  *piVar1 = (int)param_1;
  return param_1;
}


