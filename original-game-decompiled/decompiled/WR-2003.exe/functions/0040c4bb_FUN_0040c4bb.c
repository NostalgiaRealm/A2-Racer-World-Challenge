
/* ==== FUN_0040c4bb @ 0040c4bb ==== 
 * signature: undefined FUN_0040c4bb(void)
 * body: 0040c4bb-0040c4bf
 */

void FUN_0040c4bb(int param_1)

{
  code *pcVar1;
  
  (**(code **)(param_1 + -0x75))();
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


