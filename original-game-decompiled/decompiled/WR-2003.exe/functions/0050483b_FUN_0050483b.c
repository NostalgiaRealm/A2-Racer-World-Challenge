
/* ==== FUN_0050483b @ 0050483b ==== 
 * signature: undefined FUN_0050483b(void)
 * body: 0050483b-0050483f
 */

void FUN_0050483b(void)

{
  code *pcVar1;
  int unaff_EBX;
  
  *(int *)(unaff_EBX + -0x16fe95ff) = *(int *)(unaff_EBX + -0x16fe95ff) + -1;
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


