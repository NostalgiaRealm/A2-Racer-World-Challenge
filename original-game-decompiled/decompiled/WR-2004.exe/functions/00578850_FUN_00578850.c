
/* ==== FUN_00578850 @ 00578850 ==== 
 * signature: undefined FUN_00578850(void)
 * body: 00578850-0057887b
 */

void FUN_00578850(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658624;
  if ((DAT_006584c0 & 1) == 0) {
    DAT_006584c0 = DAT_006584c0 | 1;
    if (DAT_00658624 != (undefined4 *)0x0) {
      piVar1 = DAT_00658624 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


