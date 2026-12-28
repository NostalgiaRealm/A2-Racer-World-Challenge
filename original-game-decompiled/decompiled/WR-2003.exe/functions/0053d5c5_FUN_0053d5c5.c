
/* ==== FUN_0053d5c5 @ 0053d5c5 ==== 
 * signature: undefined FUN_0053d5c5(void)
 * body: 0053d5c5-0053d5cf
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 __fastcall FUN_0053d5c5(undefined4 param_1)

{
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  byte *unaff_EDI;
  
  *unaff_EDI = *unaff_EDI | (byte)param_1;
  *(undefined1 *)(unaff_EBX + 0x4c25de5) = *(undefined1 *)(unaff_EBX + 0x4c25de5);
  *(int *)(in_EAX + -4) = unaff_EBP + -1;
  *(undefined4 *)(in_EAX + -8) = param_1;
  *(undefined4 *)(in_EAX + -8) = param_1;
  **(undefined4 **)(in_EAX + -8) = 0;
  return *(undefined4 *)(in_EAX + -8);
}


