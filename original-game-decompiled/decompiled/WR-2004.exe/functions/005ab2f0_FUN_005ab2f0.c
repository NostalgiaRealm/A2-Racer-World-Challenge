
/* ==== FUN_005ab2f0 @ 005ab2f0 ==== 
 * signature: undefined FUN_005ab2f0(void)
 * body: 005ab2f0-005ab31b
 */

void FUN_005ab2f0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006583b8;
  if ((DAT_00658528 & 1) == 0) {
    DAT_00658528 = DAT_00658528 | 1;
    if (DAT_006583b8 != (undefined4 *)0x0) {
      piVar1 = DAT_006583b8 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


