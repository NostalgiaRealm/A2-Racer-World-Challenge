
/* ==== FUN_004800a0 @ 004800a0 ==== 
 * signature: undefined FUN_004800a0(void)
 * body: 004800a0-004800f9
 */

undefined4 __fastcall FUN_004800a0(int *param_1)

{
  int *piStack_14;
  undefined *puStack_10;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  puStack_10 = &DAT_006320c0;
  piStack_14 = (int *)0x4800b4;
  FUN_00475d20();
  puStack_10 = local_4;
  piStack_14 = param_1 + 0x31;
  (**(code **)(*param_1 + 0xd0))(&local_8);
  FUN_00475e60(&piStack_14);
  FUN_00475e70();
  FUN_00475e70();
  return local_8;
}


