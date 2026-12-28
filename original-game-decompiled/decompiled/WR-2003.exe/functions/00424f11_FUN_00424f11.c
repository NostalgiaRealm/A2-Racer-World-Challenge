
/* ==== FUN_00424f11 @ 00424f11 ==== 
 * signature: undefined FUN_00424f11(void)
 * body: 00424f11-00424f1f
 */

void FUN_00424f11(void)

{
  char cVar1;
  undefined4 in_EAX;
  char *pcVar2;
  
  cVar1 = (char)in_EAX + -0x18;
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  FUN_00424ea6();
  return;
}


