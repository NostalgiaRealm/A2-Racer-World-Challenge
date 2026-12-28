
/* ==== FUN_0059ace0 @ 0059ace0 ==== 
 * signature: undefined FUN_0059ace0(void)
 * body: 0059ace0-0059acff
 */

void FUN_0059ace0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658c88;
  if (DAT_00658c88 != (undefined4 *)0x0) {
    piVar1 = DAT_00658c88 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658c88 = (undefined4 *)0x0;
  return;
}


