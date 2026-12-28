
/* ==== FUN_005a2c50 @ 005a2c50 ==== 
 * signature: undefined FUN_005a2c50(void)
 * body: 005a2c50-005a2d2b
 */

void __thiscall FUN_005a2c50(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iStack_24;
  int **ppiStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  int *piStack_4;
  
  iStack_14 = 0x5a2c5b;
  piStack_4 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
  iVar2 = param_2;
  iStack_14 = *puVar3;
  puStack_18 = (undefined4 *)0x5a2c69;
  FUN_0059da20();
  iStack_14 = param_1[2];
  puStack_18 = (undefined4 *)0x5a2c74;
  FUN_0059da20();
  iStack_14 = param_1[3];
  puStack_18 = (undefined4 *)0x5a2c7f;
  param_2 = FUN_0059ca40();
  iStack_14 = 4;
  puStack_18 = &param_2;
  iStack_1c = 0x5a2c92;
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
  iStack_1c = param_1[4];
  ppiStack_20 = (int **)0x5a2c9d;
  piStack_4 = (int *)FUN_0059ca40();
  iStack_1c = 4;
  ppiStack_20 = &piStack_4;
  iStack_24 = 0x5a2cb0;
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
  iStack_24 = 2;
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(param_1 + 5);
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(param_1 + 6);
  iStack_24 = param_1[0xb];
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&iStack_24,4);
  uVar4 = 0;
  do {
    piVar1 = *(int **)(param_1[9] + uVar4 * 4);
    iStack_24 = CONCAT31(iStack_24._1_3_,piVar1 != (int *)0x0);
    (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&iStack_24,1);
    if ((char)iStack_24 != '\0') {
      (**(code **)(*piVar1 + 8))(iVar2);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return;
}


