
/* ==== FUN_004a50f0 @ 004a50f0 ==== 
 * signature: undefined FUN_004a50f0(void)
 * body: 004a50f0-004a5155
 */

undefined4 * __thiscall FUN_004a50f0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined4 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_0060c21c;
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  FUN_004a52a0(param_2,param_3);
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = param_3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_3[1] = 0xffffffff;
      (**(code **)*param_3)(1);
    }
  }
  return param_1;
}


