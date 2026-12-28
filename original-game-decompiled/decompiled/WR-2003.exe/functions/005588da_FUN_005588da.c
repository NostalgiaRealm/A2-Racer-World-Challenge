
/* ==== FUN_005588da @ 005588da ==== 
 * signature: undefined FUN_005588da(void)
 * body: 005588da-005588f7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 * FUN_005588da(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(char **)(iVar1 + -4) = "Access violation - no RTTI data!";
  *(undefined4 *)(iVar1 + -8) = 0x5588ea;
  FUN_0055868f();
  *(undefined **)(iVar1 + -4) = &DAT_00636110;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x48;
  *(code **)(iVar1 + -0xc) = FUN_005588f8;
  __CxxThrowException_8();
  *(undefined4 *)(iVar1 + -4) = unaff_ESI;
  *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + -0xc) = 0x558904;
  FUN_0055b6b0();
  *extraout_ECX = &PTR_FUN_0061d300;
  return extraout_ECX;
}


