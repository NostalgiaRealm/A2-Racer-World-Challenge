
/* ==== FUN_005badc5 @ 005badc5 ==== 
 * signature: undefined FUN_005badc5(void)
 * body: 005badc5-005badcf
 */

void FUN_005badc5(void)

{
  char cVar1;
  undefined4 in_EAX;
  char *pcVar2;
  char *unaff_ESI;
  
  cVar1 = *unaff_ESI;
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  return;
}


