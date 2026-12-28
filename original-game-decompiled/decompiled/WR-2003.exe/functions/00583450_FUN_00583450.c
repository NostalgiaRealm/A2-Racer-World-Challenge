
/* ==== FUN_00583450 @ 00583450 ==== 
 * signature: undefined FUN_00583450(void)
 * body: 00583450-00583572
 */

void __thiscall FUN_00583450(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  
  iVar1 = param_2;
  puStack_20 = (undefined4 *)0x583464;
  puStack_1c = param_1;
  FUN_0059c530();
  puStack_1c = param_1 + 2;
  puStack_20 = (undefined4 *)0x58346f;
  FUN_0059d9c0();
  uStack_24 = *(undefined4 *)(iVar1 + 0x48);
  puStack_1c = (undefined4 *)0x1;
  puStack_20 = &param_2;
  puStack_28 = (undefined1 *)0x58347f;
  FUN_0045b8a0();
  puStack_1c = &param_2;
  puStack_20 = (undefined4 *)0x583491;
  FUN_005ba820();
  uStack_24 = *(undefined4 *)(iVar1 + 0x48);
  puStack_1c = (undefined4 *)0x1;
  puStack_20 = &param_2;
  puStack_28 = (undefined1 *)0x5834a1;
  FUN_0045b8a0();
  puStack_1c = &param_2;
  puStack_20 = (undefined4 *)0x5834b0;
  FUN_005ba820();
  puStack_1c = (undefined4 *)0x2;
  puStack_20 = param_1 + 5;
  uStack_24 = 0x5834be;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  uStack_24 = 0xc;
  puStack_28 = &stack0xffffffec;
  uStack_2c = 0x5834cd;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  param_1[9] = unaff_ESI;
  param_1[7] = puStack_1c;
  param_1[8] = unaff_EDI;
  uStack_2c = 0xc;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  param_1[0xc] = puStack_1c;
  param_1[10] = uStack_24;
  param_1[0xb] = puStack_20;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&uStack_24);
  param_1[0xd] = uStack_2c;
  param_1[0xe] = puStack_28;
  param_1[0xf] = uStack_24;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&uStack_2c,0xc);
  param_1[0x12] = uStack_2c;
  param_1[0x10] = 0xc;
  param_1[0x11] = &puStack_1c;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x13,4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x14,4);
  return;
}


