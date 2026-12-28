
/* ==== FUN_00554376 @ 00554376 ==== 
 * signature: undefined FUN_00554376(void)
 * body: 00554376-00554377
 */

void __fastcall FUN_00554376(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  
  *(char *)(unaff_EBX + 0x55) = (char)in_EAX;
  *(char *)(in_EAX + -0x63ffaabd) = *(char *)(in_EAX + -0x63ffaabd) + (char)param_2;
  *(char *)(in_EAX + -0x74ffaabd) = *(char *)(in_EAX + -0x74ffaabd) + (char)((uint)param_2 >> 8);
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | (char)unaff_EBX + 1U;
  return;
}


