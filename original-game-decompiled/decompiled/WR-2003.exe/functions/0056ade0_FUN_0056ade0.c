
/* ==== FUN_0056ade0 @ 0056ade0 ==== 
 * signature: undefined FUN_0056ade0(void)
 * body: 0056ade0-0056ae03
 */

void FUN_0056ade0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666da0;
  if (DAT_00666da0 != (undefined4 *)0x0) {
    piVar1 = DAT_00666da0 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666da0 = (undefined4 *)0x0;
  return;
}


