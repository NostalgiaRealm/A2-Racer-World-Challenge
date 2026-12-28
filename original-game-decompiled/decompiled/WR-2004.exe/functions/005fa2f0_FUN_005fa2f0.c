
/* ==== FUN_005fa2f0 @ 005fa2f0 ==== 
 * signature: undefined FUN_005fa2f0(void)
 * body: 005fa2f0-005fa31b
 */

void FUN_005fa2f0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0065a5d4;
  if ((DAT_0065a5d0 & 1) == 0) {
    DAT_0065a5d0 = DAT_0065a5d0 | 1;
    if (DAT_0065a5d4 != (undefined4 *)0x0) {
      piVar1 = DAT_0065a5d4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


