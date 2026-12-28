
/* ==== FUN_0040b0a4 @ 0040b0a4 ==== 
 * signature: undefined FUN_0040b0a4(void)
 * body: 0040b0a4-0040b0af
 */

void FUN_0040b0a4(void)

{
  char *in_EAX;
  char unaff_BL;
  int unaff_EBP;
  
  LOCK();
  *in_EAX = *in_EAX + (char)in_EAX;
  UNLOCK();
  *(char *)(unaff_EBP + 0x5b) = *(char *)(unaff_EBP + 0x5b) + unaff_BL;
  return;
}


