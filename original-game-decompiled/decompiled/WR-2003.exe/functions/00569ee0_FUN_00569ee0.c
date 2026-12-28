
/* ==== FUN_00569ee0 @ 00569ee0 ==== 
 * signature: undefined FUN_00569ee0(void)
 * body: 00569ee0-00569f78
 */

undefined4 * __thiscall FUN_00569ee0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0061e25c;
  if (*(char *)(param_1 + 7) != '\0') {
    if (param_1[6] == 0) {
      param_1[3] = 0;
    }
    else if (param_1[4] != 0) {
      if ((int)param_1[5] < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_004fd060(param_1[5],param_1[1],param_1[4]);
      }
      if (iVar1 != param_1[4]) {
        *(undefined1 *)(param_1 + 7) = 0;
        goto LAB_00569f05;
      }
    }
    param_1[4] = 0;
  }
LAB_00569f05:
  if (-1 < (int)param_1[5]) {
    FUN_004fd220(param_1[5]);
  }
  FUN_0056a820(param_1[1]);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))(1);
  }
  FUN_00569cf0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


