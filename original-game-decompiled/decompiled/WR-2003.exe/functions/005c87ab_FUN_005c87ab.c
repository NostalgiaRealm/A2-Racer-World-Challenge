
/* ==== FUN_005c87ab @ 005c87ab ==== 
 * signature: undefined FUN_005c87ab(void)
 * body: 005c87ab-005c87af
 */

void FUN_005c87ab(void)

{
  char cVar1;
  undefined4 in_EAX;
  char *pcVar2;
  
  cVar1 = (char)in_EAX + '\x01';
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  return;
}


