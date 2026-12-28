
/* ==== FUN_00593960 @ 00593960 ==== 
 * signature: undefined FUN_00593960(void)
 * body: 00593960-0059398b
 */

void FUN_00593960(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658a38;
  if ((DAT_0065852a & 1) == 0) {
    DAT_0065852a = DAT_0065852a | 1;
    if (DAT_00658a38 != (undefined4 *)0x0) {
      piVar1 = DAT_00658a38 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


