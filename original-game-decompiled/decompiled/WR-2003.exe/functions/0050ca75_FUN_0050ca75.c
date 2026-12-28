
/* ==== FUN_0050ca75 @ 0050ca75 ==== 
 * signature: undefined FUN_0050ca75(void)
 * body: 0050ca75-0050ca7f
 */

void FUN_0050ca75(void)

{
  char cVar1;
  uint in_EAX;
  char *pcVar2;
  int unaff_EDI;
  
  pcVar2 = (char *)(in_EAX ^ 0x83);
  cVar1 = *pcVar2;
  *pcVar2 = *pcVar2 + '\x01';
  if (SCARRY1(cVar1,'\x01') == *pcVar2 < '\0') {
    FUN_0050c9e5();
    return;
  }
  while (unaff_EDI = unaff_EDI + -1, unaff_EDI != 0) {
    FUN_0050d4c0();
  }
  return;
}


