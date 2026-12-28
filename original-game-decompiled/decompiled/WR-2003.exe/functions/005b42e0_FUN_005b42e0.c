
/* ==== FUN_005b42e0 @ 005b42e0 ==== 
 * signature: undefined FUN_005b42e0(void)
 * body: 005b42e0-005b4303
 */

void FUN_005b42e0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666c24;
  if (DAT_00666c24 != (undefined4 *)0x0) {
    piVar1 = DAT_00666c24 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666c24 = (undefined4 *)0x0;
  return;
}


