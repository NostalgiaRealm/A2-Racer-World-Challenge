
/* ==== FUN_00451bb0 @ 00451bb0 ==== 
 * signature: undefined FUN_00451bb0(void)
 * body: 00451bb0-00451c36
 */

void __thiscall FUN_00451bb0(int param_1,int param_2)

{
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  
  iStack_c = param_2;
  iStack_10 = 0x451bbe;
  FUN_0059dac0();
  iStack_c = 4;
  iStack_10 = param_1 + 0x60;
  uStack_14 = 0x451bcc;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_14 = 4;
  iStack_18 = param_1 + 0x50;
  uStack_1c = 0x451bda;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_1c = 4;
  iStack_20 = param_1 + 0x54;
  uStack_24 = 0x451be8;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
  uStack_24 = 2;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x58);
  uStack_1c = FUN_005959e0(*(undefined4 *)(param_1 + 0x40));
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_1c,4);
  uStack_24 = FUN_005959e0(*(undefined4 *)(param_1 + 0x44));
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_24,4);
  return;
}


