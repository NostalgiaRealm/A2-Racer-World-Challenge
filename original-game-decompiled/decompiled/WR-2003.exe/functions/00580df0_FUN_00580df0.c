
/* ==== FUN_00580df0 @ 00580df0 ==== 
 * signature: undefined FUN_00580df0(void)
 * body: 00580df0-00580e1c
 */

void FUN_00580df0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  puVar2 = DAT_006670b0;
  if (DAT_006670b0 != (undefined4 *)0x0) {
    piVar1 = DAT_006670b0 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006670b0 = (undefined4 *)param_1;
  return;
}


