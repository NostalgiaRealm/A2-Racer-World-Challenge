
/* ==== FUN_005ac480 @ 005ac480 ==== 
 * signature: undefined FUN_005ac480(void)
 * body: 005ac480-005ac4ab
 */

void FUN_005ac480(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658450;
  if ((DAT_0065852b & 1) == 0) {
    DAT_0065852b = DAT_0065852b | 1;
    if (DAT_00658450 != (undefined4 *)0x0) {
      piVar1 = DAT_00658450 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


