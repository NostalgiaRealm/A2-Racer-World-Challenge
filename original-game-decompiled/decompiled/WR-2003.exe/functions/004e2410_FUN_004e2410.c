
/* ==== FUN_004e2410 @ 004e2410 ==== 
 * signature: undefined FUN_004e2410(void)
 * body: 004e2410-004e243a
 */

void FUN_004e2410(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    FUN_0047bb80(param_1,8);
  }
  return;
}


