
/* ==== FUN_006057e0 @ 006057e0 ==== 
 * signature: undefined FUN_006057e0(void)
 * body: 006057e0-006058d5
 */

undefined4 __thiscall FUN_006057e0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x1b4);
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (piVar1[3] != 0) {
    FUN_00401960();
  }
  piVar1[3] = iVar2;
  if (piVar1[4] != 0) {
    FUN_00401960();
  }
  piVar1[4] = 0;
  FUN_0056d7d0(param_2);
  for (piVar3 = (int *)FUN_00403760(); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xd]) {
    (**(code **)(*piVar3 + 0x44))();
  }
  if (param_2 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658b64) {
        (**(code **)(*piVar1 + 0xc0))(param_2[0x3b],param_2[0x3c],param_2 + 0x18,param_2 + 7);
        return 1;
      }
    }
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))();
    if (puVar4 != (undefined4 *)0x0) {
      while (puVar4 != &DAT_006585c0) {
        puVar4 = (undefined4 *)puVar4[1];
        if (puVar4 == (undefined4 *)0x0) {
          return 1;
        }
      }
      (**(code **)(*piVar1 + 0xcc))(param_2[0x3b],param_2[0x3c],param_2 + 0x18,param_2 + 7);
    }
  }
  return 1;
}


