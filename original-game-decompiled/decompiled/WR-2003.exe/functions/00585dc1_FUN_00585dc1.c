
/* ==== FUN_00585dc1 @ 00585dc1 ==== 
 * signature: undefined FUN_00585dc1(void)
 * body: 00585dc1-00585dcf
 */

void FUN_00585dc1(void)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  
  cVar1 = (char)in_EAX + *in_EAX;
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  FUN_005766f8();
  return;
}


