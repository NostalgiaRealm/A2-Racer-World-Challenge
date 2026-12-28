
/* ==== FUN_00577080 @ 00577080 ==== 
 * signature: undefined FUN_00577080(void)
 * body: 00577080-005770a9
 */

void FUN_00577080(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658588;
  if ((DAT_006584ac & 2) == 0) {
    DAT_006584ac = DAT_006584ac | 2;
    if (DAT_00658588 != (undefined4 *)0x0) {
      piVar1 = DAT_00658588 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


