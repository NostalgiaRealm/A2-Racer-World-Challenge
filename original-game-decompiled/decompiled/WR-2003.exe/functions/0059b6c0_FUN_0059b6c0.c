
/* ==== FUN_0059b6c0 @ 0059b6c0 ==== 
 * signature: undefined FUN_0059b6c0(void)
 * body: 0059b6c0-0059b6ef
 */

void FUN_0059b6c0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666bb0;
  if ((DAT_00666b30 & 1) == 0) {
    DAT_00666b30 = DAT_00666b30 | 1;
    if (DAT_00666bb0 != (undefined4 *)0x0) {
      piVar1 = DAT_00666bb0 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


