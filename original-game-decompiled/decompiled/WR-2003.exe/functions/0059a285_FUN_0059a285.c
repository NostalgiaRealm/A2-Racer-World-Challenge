
/* ==== FUN_0059a285 @ 0059a285 ==== 
 * signature: undefined FUN_0059a285(void)
 * body: 0059a285-0059a28f
 */

void FUN_0059a285(void)

{
  char cVar1;
  undefined4 in_EAX;
  char *pcVar2;
  
  cVar1 = (char)in_EAX + '\x01';
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  if (cVar1 == '\0') {
    return;
  }
  return;
}


