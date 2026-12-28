
/* ==== FUN_005a1d00 @ 005a1d00 ==== 
 * signature: undefined FUN_005a1d00(void)
 * body: 005a1d00-005a1d2f
 */

void FUN_005a1d00(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00667338;
  if ((DAT_00666b69 & 1) == 0) {
    DAT_00666b69 = DAT_00666b69 | 1;
    if (DAT_00667338 != (undefined4 *)0x0) {
      piVar1 = DAT_00667338 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


