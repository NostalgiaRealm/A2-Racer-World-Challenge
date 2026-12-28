
/* ==== FUN_005b2c00 @ 005b2c00 ==== 
 * signature: undefined FUN_005b2c00(void)
 * body: 005b2c00-005b2c2f
 */

void FUN_005b2c00(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006669d8;
  if ((DAT_00666b68 & 1) == 0) {
    DAT_00666b68 = DAT_00666b68 | 1;
    if (DAT_006669d8 != (undefined4 *)0x0) {
      piVar1 = DAT_006669d8 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


