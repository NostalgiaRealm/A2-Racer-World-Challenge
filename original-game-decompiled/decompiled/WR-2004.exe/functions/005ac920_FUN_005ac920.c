
/* ==== FUN_005ac920 @ 005ac920 ==== 
 * signature: undefined FUN_005ac920(void)
 * body: 005ac920-005ac93f
 */

void FUN_005ac920(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006585d4;
  if (DAT_006585d4 != (undefined4 *)0x0) {
    piVar1 = DAT_006585d4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006585d4 = (undefined4 *)0x0;
  return;
}


