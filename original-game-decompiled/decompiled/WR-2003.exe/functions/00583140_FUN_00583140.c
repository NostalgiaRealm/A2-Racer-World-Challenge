
/* ==== FUN_00583140 @ 00583140 ==== 
 * signature: undefined FUN_00583140(void)
 * body: 00583140-0058316f
 */

void FUN_00583140(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666f08;
  if ((DAT_00666ae8 & 1) == 0) {
    DAT_00666ae8 = DAT_00666ae8 | 1;
    if (DAT_00666f08 != (undefined4 *)0x0) {
      piVar1 = DAT_00666f08 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


