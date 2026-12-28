
/* ==== FUN_005831d0 @ 005831d0 ==== 
 * signature: undefined FUN_005831d0(void)
 * body: 005831d0-005831f3
 */

void FUN_005831d0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666f08;
  if (DAT_00666f08 != (undefined4 *)0x0) {
    piVar1 = DAT_00666f08 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666f08 = (undefined4 *)0x0;
  return;
}


