
/* ==== FUN_0057e110 @ 0057e110 ==== 
 * signature: undefined FUN_0057e110(void)
 * body: 0057e110-0057e13f
 */

void FUN_0057e110(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666c80;
  if ((DAT_00666af8 & 1) == 0) {
    DAT_00666af8 = DAT_00666af8 | 1;
    if (DAT_00666c80 != (undefined4 *)0x0) {
      piVar1 = DAT_00666c80 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


