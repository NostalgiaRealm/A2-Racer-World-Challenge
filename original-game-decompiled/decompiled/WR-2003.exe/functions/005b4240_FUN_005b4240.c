
/* ==== FUN_005b4240 @ 005b4240 ==== 
 * signature: undefined FUN_005b4240(void)
 * body: 005b4240-005b426f
 */

void FUN_005b4240(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666c24;
  if ((DAT_00666b70 & 1) == 0) {
    DAT_00666b70 = DAT_00666b70 | 1;
    if (DAT_00666c24 != (undefined4 *)0x0) {
      piVar1 = DAT_00666c24 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


