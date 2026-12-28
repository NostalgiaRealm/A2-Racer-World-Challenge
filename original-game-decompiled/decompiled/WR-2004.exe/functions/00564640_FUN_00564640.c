
/* ==== FUN_00564640 @ 00564640 ==== 
 * signature: undefined FUN_00564640(void)
 * body: 00564640-005646c3
 */

void __fastcall FUN_00564640(undefined4 *param_1)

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
        goto LAB_00564665;
      }
    }
    param_1[4] = 0;
  }
LAB_00564665:
  if (-1 < (int)param_1[5]) {
    FUN_004f87b0(param_1[5]);
  }
  FUN_00564ee0(param_1[1]);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))(1);
  }
  FUN_00564360();
  return;
}


