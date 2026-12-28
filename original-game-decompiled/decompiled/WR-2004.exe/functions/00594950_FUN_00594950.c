
/* ==== FUN_00594950 @ 00594950 ==== 
 * signature: undefined FUN_00594950(void)
 * body: 00594950-00594a5c
 */

void __thiscall FUN_00594950(int param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EDI;
  int *piVar2;
  undefined1 **ppuStack_34;
  undefined4 uStack_30;
  int aiStack_2c [3];
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  
  iVar1 = param_2;
  puStack_14 = (undefined4 *)0x594961;
  puStack_10 = (undefined4 *)param_1;
  FUN_005954b0();
  puStack_10 = (undefined4 *)(param_1 + 8);
  puStack_14 = (undefined4 *)0x59496c;
  FUN_00596840();
  uStack_18 = *(undefined4 *)(iVar1 + 0x48);
  puStack_10 = (undefined4 *)0x1;
  puStack_14 = &param_2;
  puStack_1c = (undefined1 *)0x59497c;
  FUN_004bf640();
  puStack_10 = &param_2;
  puStack_14 = (undefined4 *)0x59498e;
  FUN_005afe60();
  uStack_18 = *(undefined4 *)(iVar1 + 0x48);
  puStack_10 = (undefined4 *)0x1;
  puStack_14 = &param_2;
  puStack_1c = (undefined1 *)0x59499e;
  FUN_004bf640();
  puStack_10 = &param_2;
  puStack_14 = (undefined4 *)0x5949ad;
  FUN_005afe60();
  uStack_18 = *(undefined4 *)(iVar1 + 0x48);
  puStack_10 = (undefined4 *)0x1;
  puStack_14 = (undefined4 *)(param_1 + 0x14);
  puStack_1c = (undefined1 *)0x5949bc;
  FUN_005b31f0();
  puStack_10 = (undefined4 *)0x1;
  puStack_14 = (undefined4 *)(param_1 + 0x18);
  uStack_18 = 0x5949cd;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  uStack_18 = 4;
  puStack_1c = &stack0xfffffffc;
  uStack_20 = 0x5949dc;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  *(undefined4 *)(param_1 + 0x1c) = unaff_EDI;
  uStack_20 = 4;
  aiStack_2c[2] = param_1 + 0x20;
  aiStack_2c[1] = 0x5949f1;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  aiStack_2c[1] = 4;
  aiStack_2c[0] = param_1 + 0x24;
  uStack_30 = 0x5949ff;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  uStack_30 = 4;
  ppuStack_34 = &puStack_1c;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  *(int *)(param_1 + 0x28) = aiStack_2c[2];
  piVar2 = aiStack_2c + 2;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(piVar2,4);
  *(int *)(param_1 + 0x2c) = aiStack_2c[0];
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(aiStack_2c,4);
  *(undefined1 ***)(param_1 + 0x30) = ppuStack_34;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&ppuStack_34,4);
  *(int **)(param_1 + 0x34) = piVar2;
  return;
}


