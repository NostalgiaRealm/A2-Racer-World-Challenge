
/* ==== FUN_0048cce0 @ 0048cce0 ==== 
 * signature: undefined FUN_0048cce0(void)
 * body: 0048cce0-0048cd10
 */

uint FUN_0048cce0(undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  
  if ((uint)param_1[0x3b] < *param_2) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)(*param_2 < (uint)param_1[0x3b]);
  }
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return uVar2;
}


