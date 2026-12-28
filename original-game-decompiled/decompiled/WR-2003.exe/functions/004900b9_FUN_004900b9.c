
/* ==== FUN_004900b9 @ 004900b9 ==== 
 * signature: undefined FUN_004900b9(void)
 * body: 004900b9-004900c2
 */

void FUN_004900b9(void)

{
  code *pcVar1;
  int unaff_ESI;
  UINT unaff_retaddr;
  
  SetHandleCount(unaff_retaddr);
  (**(code **)(unaff_ESI + -0x75))();
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


