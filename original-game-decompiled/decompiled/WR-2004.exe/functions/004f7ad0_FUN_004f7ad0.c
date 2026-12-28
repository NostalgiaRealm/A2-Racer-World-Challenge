
/* ==== FUN_004f7ad0 @ 004f7ad0 ==== 
 * signature: undefined FUN_004f7ad0(void)
 * body: 004f7ad0-004f7b15
 */

void FUN_004f7ad0(int *param_1,int *param_2,int *param_3)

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
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}


