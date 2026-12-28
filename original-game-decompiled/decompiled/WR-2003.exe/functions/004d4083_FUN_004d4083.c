
/* ==== FUN_004d4083 @ 004d4083 ==== 
 * signature: undefined FUN_004d4083(void)
 * body: 004d4083-004d408f
 */

void FUN_004d4083(void)

{
  uint in_EAX;
  char *pcVar1;
  int unaff_ESI;
  
  pcVar1 = (char *)(in_EAX & 0xffffff01);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  if ((int)pcVar1 <= unaff_ESI + 1) {
    return;
  }
  return;
}


