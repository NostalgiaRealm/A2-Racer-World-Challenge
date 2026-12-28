
/* ==== FUN_005a1d90 @ 005a1d90 ==== 
 * signature: undefined FUN_005a1d90(void)
 * body: 005a1d90-005a1db3
 */

void FUN_005a1d90(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00667338;
  if (DAT_00667338 != (undefined4 *)0x0) {
    piVar1 = DAT_00667338 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00667338 = (undefined4 *)0x0;
  return;
}


