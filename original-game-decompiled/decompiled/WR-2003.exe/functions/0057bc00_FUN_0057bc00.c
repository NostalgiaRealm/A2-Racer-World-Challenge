
/* ==== FUN_0057bc00 @ 0057bc00 ==== 
 * signature: undefined FUN_0057bc00(void)
 * body: 0057bc00-0057bc2f
 */

void FUN_0057bc00(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00667128;
  if ((DAT_00666ab9 & 1) == 0) {
    DAT_00666ab9 = DAT_00666ab9 | 1;
    if (DAT_00667128 != (undefined4 *)0x0) {
      piVar1 = DAT_00667128 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


