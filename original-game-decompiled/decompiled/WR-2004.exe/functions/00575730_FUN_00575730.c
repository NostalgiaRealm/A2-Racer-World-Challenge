
/* ==== FUN_00575730 @ 00575730 ==== 
 * signature: undefined FUN_00575730(void)
 * body: 00575730-0057575b
 */

void FUN_00575730(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0065846c;
  if ((DAT_0065847d & 1) == 0) {
    DAT_0065847d = DAT_0065847d | 1;
    if (DAT_0065846c != (undefined4 *)0x0) {
      piVar1 = DAT_0065846c + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


