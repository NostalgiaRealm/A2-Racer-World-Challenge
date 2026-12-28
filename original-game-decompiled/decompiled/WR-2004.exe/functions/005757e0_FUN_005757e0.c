
/* ==== FUN_005757e0 @ 005757e0 ==== 
 * signature: undefined FUN_005757e0(void)
 * body: 005757e0-005757ff
 */

void FUN_005757e0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0065846c;
  if (DAT_0065846c != (undefined4 *)0x0) {
    piVar1 = DAT_0065846c + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_0065846c = (undefined4 *)0x0;
  return;
}


