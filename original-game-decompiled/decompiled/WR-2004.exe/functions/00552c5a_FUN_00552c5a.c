
/* ==== FUN_00552c5a @ 00552c5a ==== 
 * signature: undefined FUN_00552c5a(void)
 * body: 00552c5a-00552c77
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 * FUN_00552c5a(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(char **)(iVar1 + -4) = "Access violation - no RTTI data!";
  *(undefined4 *)(iVar1 + -8) = 0x552c6a;
  FUN_00552b3f();
  *(undefined **)(iVar1 + -4) = &DAT_00628c20;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x40;
  *(code **)(iVar1 + -0xc) = FUN_00552c78;
  __CxxThrowException_8();
  *(undefined4 *)(iVar1 + -4) = unaff_ESI;
  *(int *)(iVar1 + -8) = iVar1 + 4;
  *(undefined4 *)(iVar1 + -0xc) = 0x552c85;
  FUN_00555b60();
  *extraout_ECX = &PTR_FUN_00611358;
  return extraout_ECX;
}


