
/* ==== FUN_004ae663 @ 004ae663 ==== 
 * signature: undefined FUN_004ae663(void)
 * body: 004ae663-004ae66f
 */

uint __fastcall FUN_004ae663(char param_1)

{
  uint in_EAX;
  char in_CF;
  
  *(char *)(in_EAX + 0x4489194e) = (*(char *)(in_EAX + 0x4489194e) - param_1) - in_CF;
  return in_EAX & 0xffffff08;
}


