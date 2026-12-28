
/* ==== FUN_005763c0 @ 005763c0 ==== 
 * signature: undefined FUN_005763c0(void)
 * body: 005763c0-005763eb
 */

void FUN_005763c0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658a8c;
  if ((DAT_00658489 & 1) == 0) {
    DAT_00658489 = DAT_00658489 | 1;
    if (DAT_00658a8c != (undefined4 *)0x0) {
      piVar1 = DAT_00658a8c + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


