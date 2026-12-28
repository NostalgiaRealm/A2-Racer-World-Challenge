
/* ==== FUN_004337d0 @ 004337d0 ==== 
 * signature: undefined FUN_004337d0(void)
 * body: 004337d0-00433835
 */

undefined4 * __thiscall FUN_004337d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006154f8;
  if (param_1[4] != 0) {
    if (param_1[3] == 0) {
      *(undefined4 *)(param_1[4] + 0x1c) = param_1[2];
    }
    else {
      *(undefined4 *)(param_1[3] + 8) = param_1[2];
    }
    if (param_1[2] != 0) {
      *(undefined4 *)(param_1[2] + 0xc) = param_1[3];
    }
  }
  if (param_1[5] != 0) {
    FUN_00423dd0(param_1[5]);
    param_1[5] = 0;
  }
  param_1[6] = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


