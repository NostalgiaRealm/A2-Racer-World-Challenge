
/* ==== FUN_004af510 @ 004af510 ==== 
 * signature: undefined FUN_004af510(void)
 * body: 004af510-004af552
 */

void FUN_004af510(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      piVar1 = (int *)(*param_1 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar2 = (undefined4 *)*param_3;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}


