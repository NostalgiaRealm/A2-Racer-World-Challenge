
/* ==== FUN_0048baf0 @ 0048baf0 ==== 
 * signature: undefined FUN_0048baf0(void)
 * body: 0048baf0-0048bb16
 */

void FUN_0048baf0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    FUN_00479a20(param_1,8);
  }
  return;
}


