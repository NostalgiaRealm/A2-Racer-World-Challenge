
/* ==== FUN_00480cc4 @ 00480cc4 ==== 
 * signature: undefined FUN_00480cc4(void)
 * body: 00480cc4-00480ccc
 */

void FUN_00480cc4(void)

{
  int *piVar1;
  int *in_EAX;
  int unaff_ESI;
  
  piVar1 = (int *)(unaff_ESI + -0x48 + (int)in_EAX);
  *piVar1 = *piVar1 + unaff_ESI;
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
  return;
}


