
/* ==== FUN_00481f60 @ 00481f60 ==== 
 * signature: undefined FUN_00481f60(void)
 * body: 00481f60-00481fcd
 */

undefined4 __fastcall FUN_00481f60(int *param_1)

{
  undefined4 uVar1;
  int *piStack_18;
  undefined *puStack_14;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  puStack_14 = &DAT_006403b4;
  piStack_18 = (int *)0x481f74;
  FUN_00477f50();
  puStack_14 = local_8;
  piStack_18 = param_1 + 0x31;
  (**(code **)(*param_1 + 0xd0))(local_c);
  FUN_00478090(&piStack_18);
  FUN_004780a0();
  FUN_004780a0();
  uVar1 = FUN_00478450(&stack0xfffffff0);
  FUN_004780a0();
  return uVar1;
}


