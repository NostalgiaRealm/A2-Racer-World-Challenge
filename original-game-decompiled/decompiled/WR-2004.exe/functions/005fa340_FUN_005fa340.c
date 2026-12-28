
/* ==== FUN_005fa340 @ 005fa340 ==== 
 * signature: undefined FUN_005fa340(void)
 * body: 005fa340-005fa369
 */

void FUN_005fa340(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0065a5cc;
  if ((DAT_0065a5d0 & 2) == 0) {
    DAT_0065a5d0 = DAT_0065a5d0 | 2;
    if (DAT_0065a5cc != (undefined4 *)0x0) {
      piVar1 = DAT_0065a5cc + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


