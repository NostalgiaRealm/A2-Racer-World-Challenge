
/* ==== FUN_005ab390 @ 005ab390 ==== 
 * signature: undefined FUN_005ab390(void)
 * body: 005ab390-005ab3af
 */

void FUN_005ab390(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006583b8;
  if (DAT_006583b8 != (undefined4 *)0x0) {
    piVar1 = DAT_006583b8 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006583b8 = (undefined4 *)0x0;
  return;
}


