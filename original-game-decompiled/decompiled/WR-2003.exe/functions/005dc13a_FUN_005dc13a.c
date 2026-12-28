
/* ==== FUN_005dc13a @ 005dc13a ==== 
 * signature: undefined FUN_005dc13a(void)
 * body: 005dc13a-005dc13f
 */

void FUN_005dc13a(void)

{
  char cVar1;
  char *pcVar2;
  char *in_EAX;
  int unaff_EBX;
  
  LOCK();
  cVar1 = *in_EAX;
  *in_EAX = (char)in_EAX;
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  UNLOCK();
  *pcVar2 = *pcVar2 + cVar1;
  *(char *)(unaff_EBX + 0x5e) = *(char *)(unaff_EBX + 0x5e) + (char)unaff_EBX;
  return;
}


