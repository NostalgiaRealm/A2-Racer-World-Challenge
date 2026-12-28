
/* ==== FUN_00596ae0 @ 00596ae0 ==== 
 * signature: undefined FUN_00596ae0(void)
 * body: 00596ae0-00596b03
 */

void FUN_00596ae0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666b38;
  if (DAT_00666b38 != (undefined4 *)0x0) {
    piVar1 = DAT_00666b38 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666b38 = (undefined4 *)0x0;
  return;
}


