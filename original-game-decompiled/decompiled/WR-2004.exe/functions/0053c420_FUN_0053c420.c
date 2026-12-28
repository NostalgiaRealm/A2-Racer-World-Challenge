
/* ==== FUN_0053c420 @ 0053c420 ==== 
 * signature: undefined FUN_0053c420(void)
 * body: 0053c420-0053c503
 */

undefined4 __thiscall FUN_0053c420(int param_1,undefined4 *param_2)

{
  int iVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    if (*(char *)(param_1 + 0x15e) == '\0') {
      fVar2 = (float)param_2[1] + *(float *)(param_1 + 0x164);
      *(float *)(param_1 + 0x164) = fVar2;
      if (0.1 < fVar2) {
        *(undefined4 *)(param_1 + 0x160) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x15e) = 0;
      *(undefined4 *)(param_1 + 0x164) = 0;
    }
  }
  FUN_00496e60(&param_2,*(undefined4 *)(param_1 + 0x140));
  if (param_2 != (undefined4 *)0x0) {
    FUN_0049a1a0(*(undefined4 *)(param_1 + 0x160));
  }
  if (0.01 < *(float *)(param_1 + 0x160)) {
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = param_2[1];
      param_2[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        param_2[1] = -1;
        (**(code **)*param_2)(1);
      }
    }
    return 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return 0;
}


