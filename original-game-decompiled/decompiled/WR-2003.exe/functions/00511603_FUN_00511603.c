
/* ==== FUN_00511603 @ 00511603 ==== 
 * signature: undefined FUN_00511603(void)
 * body: 00511603-0051160f
 */

void FUN_00511603(void)

{
  char *in_EAX;
  int unaff_EBX;
  
  LOCK();
  *(int *)(unaff_EBX + 0xde8ce) = *(int *)(unaff_EBX + 0xde8ce) + -1;
  UNLOCK();
  *in_EAX = *in_EAX + (char)in_EAX;
  return;
}


