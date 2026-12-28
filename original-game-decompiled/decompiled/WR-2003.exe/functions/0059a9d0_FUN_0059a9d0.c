
/* ==== FUN_0059a9d0 @ 0059a9d0 ==== 
 * signature: undefined FUN_0059a9d0(void)
 * body: 0059a9d0-0059a9f3
 */

void FUN_0059a9d0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006670c0;
  if (DAT_006670c0 != (undefined4 *)0x0) {
    piVar1 = DAT_006670c0 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006670c0 = (undefined4 *)0x0;
  return;
}


