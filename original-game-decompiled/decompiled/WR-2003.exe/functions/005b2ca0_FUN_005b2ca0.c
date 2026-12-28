
/* ==== FUN_005b2ca0 @ 005b2ca0 ==== 
 * signature: undefined FUN_005b2ca0(void)
 * body: 005b2ca0-005b2cc3
 */

void FUN_005b2ca0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006669d8;
  if (DAT_006669d8 != (undefined4 *)0x0) {
    piVar1 = DAT_006669d8 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006669d8 = (undefined4 *)0x0;
  return;
}


