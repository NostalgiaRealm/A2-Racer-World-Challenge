
/* ==== FUN_005b5d84 @ 005b5d84 ==== 
 * signature: undefined FUN_005b5d84(void)
 * body: 005b5d84-005b5d8f
 */

void FUN_005b5d84(void)

{
  undefined4 in_EAX;
  char *pcVar1;
  
  pcVar1 = (char *)((int)&DAT_00666b08 + CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -0x39));
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  return;
}


