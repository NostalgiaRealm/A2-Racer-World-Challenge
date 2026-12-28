
/* ==== FUN_005d14e0 @ 005d14e0 ==== 
 * signature: undefined FUN_005d14e0(void)
 * body: 005d14e0-005d152e
 */

void FUN_005d14e0(int *param_1,int param_2)

{
  if ((param_2 < 0) || (*param_1 < param_2)) {
    FUN_004238b0(s_qhull_internal_error__qh_settrun_00647510,param_2);
    FUN_005d0d40(DAT_00659834,&DAT_00654ebc,param_1);
    FUN_005dbda0(5,0,0);
  }
  param_1[*param_1 + 1] = param_2 + 1;
  param_1[param_2 + 1] = 0;
  return;
}


