
/* ==== FUN_005dce40 @ 005dce40 ==== 
 * signature: undefined FUN_005dce40(void)
 * body: 005dce40-005dce8e
 */

void FUN_005dce40(int *param_1,int param_2)

{
  if ((param_2 < 0) || (*param_1 < param_2)) {
    FUN_00424060(s_qhull_internal_error__qh_settrun_00655b90,param_2);
    FUN_005dc6a0(DAT_00667eec,&DAT_006633a4,param_1);
    FUN_005e77f0(5,0,0);
  }
  param_1[*param_1 + 1] = param_2 + 1;
  param_1[param_2 + 1] = 0;
  return;
}


