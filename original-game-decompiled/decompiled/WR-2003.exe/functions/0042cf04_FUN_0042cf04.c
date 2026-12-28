
/* ==== FUN_0042cf04 @ 0042cf04 ==== 
 * signature: undefined FUN_0042cf04(void)
 * body: 0042cf04-0042cf0f
 */

float10 FUN_0042cf04(void)

{
  int iVar1;
  int *in_EAX;
  uint *unaff_ESI;
  float10 in_ST0;
  
  iVar1 = *in_EAX;
  *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
  *unaff_ESI = *unaff_ESI & 0xffffffcf;
  return in_ST0 + (float10)iVar1;
}


