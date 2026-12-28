
/* ==== FUN_005398a6 @ 005398a6 ==== 
 * signature: undefined FUN_005398a6(void)
 * body: 005398a6-005398af
 */

void FUN_005398a6(void)

{
  char *in_EAX;
  int unaff_EBP;
  bool in_ZF;
  
  if (!in_ZF) {
    *in_EAX = *in_EAX + (char)in_EAX;
    return;
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -5) + 0x98) = *(undefined4 *)(unaff_EBP + 7);
  return;
}


