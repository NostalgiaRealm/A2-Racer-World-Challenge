
/* ==== FUN_00599532 @ 00599532 ==== 
 * signature: undefined FUN_00599532(void)
 * body: 00599532-0059953a
 */

void FUN_00599532(void)

{
  char cVar1;
  undefined4 in_EAX;
  char in_CF;
  char *pcVar2;
  
  cVar1 = ((char)in_EAX + -1) - in_CF;
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  return;
}


