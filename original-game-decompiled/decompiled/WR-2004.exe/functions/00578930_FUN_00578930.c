
/* ==== FUN_00578930 @ 00578930 ==== 
 * signature: undefined FUN_00578930(void)
 * body: 00578930-0057894f
 */

void FUN_00578930(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658624;
  if (DAT_00658624 != (undefined4 *)0x0) {
    piVar1 = DAT_00658624 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658624 = (undefined4 *)0x0;
  return;
}


