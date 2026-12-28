
/* ==== FUN_0050b478 @ 0050b478 ==== 
 * signature: undefined FUN_0050b478(void)
 * body: 0050b478-0050b47f
 */

void FUN_0050b478(void)

{
  code *pcVar1;
  int unaff_ESI;
  
  DirectDrawEnumerateA();
  (**(code **)(unaff_ESI + -0x75))();
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


