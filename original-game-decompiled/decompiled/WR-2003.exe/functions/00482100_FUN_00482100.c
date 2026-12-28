
/* ==== FUN_00482100 @ 00482100 ==== 
 * signature: undefined FUN_00482100(void)
 * body: 00482100-00482159
 */

undefined4 __fastcall FUN_00482100(int *param_1)

{
  int *piStack_14;
  undefined *puStack_10;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  puStack_10 = &DAT_006403b4;
  piStack_14 = (int *)0x482114;
  FUN_00477f50();
  puStack_10 = local_4;
  piStack_14 = param_1 + 0x31;
  (**(code **)(*param_1 + 0xd0))(&local_8);
  FUN_00478090(&piStack_14);
  FUN_004780a0();
  FUN_004780a0();
  return local_8;
}


