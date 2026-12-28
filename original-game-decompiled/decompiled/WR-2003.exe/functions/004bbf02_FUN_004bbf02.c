
/* ==== FUN_004bbf02 @ 004bbf02 ==== 
 * signature: undefined FUN_004bbf02(void)
 * body: 004bbf02-004bbf0f
 */

void FUN_004bbf02(void)

{
  code *pcVar1;
  undefined4 *extraout_ECX;
  
  pcVar1 = (code *)swi(0x74);
  (*pcVar1)();
  (**(code **)*extraout_ECX)(1);
  return;
}


