
/* ==== FUN_0048ab70 @ 0048ab70 ==== 
 * signature: undefined FUN_0048ab70(void)
 * body: 0048ab70-0048ab9c
 */

uint FUN_0048ab70(undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  
  if ((uint)param_1[0x3b] < *param_2) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)(*param_2 < (uint)param_1[0x3b]);
  }
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)*param_1)(1);
  }
  return uVar2;
}


