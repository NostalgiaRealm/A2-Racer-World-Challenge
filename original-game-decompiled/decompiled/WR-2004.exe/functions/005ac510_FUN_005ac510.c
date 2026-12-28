
/* ==== FUN_005ac510 @ 005ac510 ==== 
 * signature: undefined FUN_005ac510(void)
 * body: 005ac510-005ac52f
 */

void FUN_005ac510(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658450;
  if (DAT_00658450 != (undefined4 *)0x0) {
    piVar1 = DAT_00658450 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658450 = (undefined4 *)0x0;
  return;
}


