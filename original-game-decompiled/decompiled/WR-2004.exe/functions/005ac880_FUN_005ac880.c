
/* ==== FUN_005ac880 @ 005ac880 ==== 
 * signature: undefined FUN_005ac880(void)
 * body: 005ac880-005ac8ab
 */

void FUN_005ac880(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006585d4;
  if ((DAT_00658530 & 1) == 0) {
    DAT_00658530 = DAT_00658530 | 1;
    if (DAT_006585d4 != (undefined4 *)0x0) {
      piVar1 = DAT_006585d4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


