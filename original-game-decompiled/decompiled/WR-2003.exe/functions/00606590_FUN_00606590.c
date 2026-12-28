
/* ==== FUN_00606590 @ 00606590 ==== 
 * signature: undefined FUN_00606590(void)
 * body: 00606590-006065bd
 */

void FUN_00606590(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00668c84;
  if ((DAT_00668c88 & 2) == 0) {
    DAT_00668c88 = DAT_00668c88 | 2;
    if (DAT_00668c84 != (undefined4 *)0x0) {
      piVar1 = DAT_00668c84 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


