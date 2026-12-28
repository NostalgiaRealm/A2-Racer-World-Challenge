
/* ==== FUN_00447e77 @ 00447e77 ==== 
 * signature: undefined FUN_00447e77(void)
 * body: 00447e77-00447e7f
 */

void FUN_00447e77(void)

{
  char cVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  char *pcVar2;
  
  cVar1 = (char)in_EAX + 'y';
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  *(char *)(unaff_EBX + -0x7d) = *(char *)(unaff_EBX + -0x7d) + (char)unaff_EBX;
  return;
}


