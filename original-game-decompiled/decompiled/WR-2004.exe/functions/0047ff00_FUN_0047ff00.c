
/* ==== FUN_0047ff00 @ 0047ff00 ==== 
 * signature: undefined FUN_0047ff00(void)
 * body: 0047ff00-0047ff6d
 */

undefined4 __fastcall FUN_0047ff00(int *param_1)

{
  undefined4 uVar1;
  int *piStack_18;
  undefined *puStack_14;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  puStack_14 = &DAT_006320c0;
  piStack_18 = (int *)0x47ff14;
  FUN_00475d20();
  puStack_14 = local_8;
  piStack_18 = param_1 + 0x31;
  (**(code **)(*param_1 + 0xd0))(local_c);
  FUN_00475e60(&piStack_18);
  FUN_00475e70();
  FUN_00475e70();
  uVar1 = FUN_00476210(&stack0xfffffff0);
  FUN_00475e70();
  return uVar1;
}


