
/* ==== FUN_0046e540 @ 0046e540 ==== 
 * signature: undefined FUN_0046e540(void)
 * body: 0046e540-0046e5b1
 */

undefined4 * __thiscall FUN_0046e540(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  
  FUN_004a50f0(0,0);
  param_1[9] = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = param_3;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = &PTR_FUN_0060b4ec;
  FUN_004a52a0(1,0);
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return param_1;
}


