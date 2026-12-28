
/* ==== FUN_005a2500 @ 005a2500 ==== 
 * signature: undefined FUN_005a2500(void)
 * body: 005a2500-005a2596
 */

void __thiscall FUN_005a2500(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  
  iVar1 = param_2;
  uStack_c = 4;
  puStack_10 = &param_2;
  puStack_14 = (undefined1 *)0x5a2517;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  puStack_14 = &stack0xfffffffc;
  puStack_18 = (undefined1 *)0x5a2524;
  FUN_005ba820();
  puStack_14 = (undefined1 *)0x4;
  puStack_18 = &stack0xfffffffc;
  uStack_1c = 0x5a2533;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  *(undefined4 *)(param_1 + 8) = uStack_c;
  uStack_1c = 4;
  puStack_20 = &uStack_c;
  uStack_24 = 0x5a2549;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  *(undefined1 **)(param_1 + 0xc) = puStack_14;
  uStack_24 = 4;
  iStack_28 = param_1 + 0x10;
  uStack_2c = 0x5a255e;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  uStack_2c = 2;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x14);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x16,2);
  if (*(uint *)(iVar1 + 4) < 0x4010010) {
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&uStack_2c,2);
  }
  return;
}


