
/* ==== FUN_005645a0 @ 005645a0 ==== 
 * signature: undefined FUN_005645a0(void)
 * body: 005645a0-00564638
 */

undefined4 * __thiscall FUN_005645a0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0061233c;
  if (*(char *)(param_1 + 7) != '\0') {
    if (param_1[6] == 0) {
      param_1[3] = 0;
    }
    else if (param_1[4] != 0) {
      if ((int)param_1[5] < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_004f85e0(param_1[5],param_1[1],param_1[4]);
      }
      if (iVar1 != param_1[4]) {
        *(undefined1 *)(param_1 + 7) = 0;
        goto LAB_005645c5;
      }
    }
    param_1[4] = 0;
  }
LAB_005645c5:
  if (-1 < (int)param_1[5]) {
    FUN_004f87b0(param_1[5]);
  }
  FUN_00564ee0(param_1[1]);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))(1);
  }
  FUN_00564360();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


