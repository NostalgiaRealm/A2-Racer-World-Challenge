
/* ==== FUN_0053c630 @ 0053c630 ==== 
 * signature: undefined FUN_0053c630(void)
 * body: 0053c630-0053c6d0
 */

bool __thiscall FUN_0053c630(int param_1,undefined4 *param_2)

{
  int iVar1;
  float local_4;
  
  if (*(float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x284) < 0.5) {
    local_4 = 0.0;
  }
  else {
    local_4 = 0.5;
  }
  FUN_00496e60(&param_2,*(undefined4 *)(param_1 + 0x148));
  if (param_2 != (undefined4 *)0x0) {
    FUN_0049a1a0(local_4);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return 0.0 < local_4;
}


