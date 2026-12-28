
/* ==== FUN_004dbd20 @ 004dbd20 ==== 
 * signature: undefined FUN_004dbd20(void)
 * body: 004dbd20-004dbd52
 */

void FUN_004dbd20(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00657358;
  if ((DAT_00657340 & 1) == 0) {
    DAT_00657340 = DAT_00657340 | 1;
    if (DAT_00657358 != (undefined4 *)0x0) {
      piVar1 = DAT_00657358 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


