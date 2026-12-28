
/* ==== FUN_0053b011 @ 0053b011 ==== 
 * signature: undefined FUN_0053b011(void)
 * body: 0053b011-0053b01f
 */

void FUN_0053b011(void)

{
  code *pcVar1;
  int unaff_EBX;
  
  *(int *)(unaff_EBX + 0x74e8fc4d) = *(int *)(unaff_EBX + 0x74e8fc4d) + -1;
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


