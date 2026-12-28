
/* ==== FUN_00577030 @ 00577030 ==== 
 * signature: undefined FUN_00577030(void)
 * body: 00577030-0057705b
 */

void FUN_00577030(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658400;
  if ((DAT_006584ac & 1) == 0) {
    DAT_006584ac = DAT_006584ac | 1;
    if (DAT_00658400 != (undefined4 *)0x0) {
      piVar1 = DAT_00658400 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


