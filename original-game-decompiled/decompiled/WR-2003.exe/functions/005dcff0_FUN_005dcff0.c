
/* ==== FUN_005dcff0 @ 005dcff0 ==== 
 * signature: undefined FUN_005dcff0(void)
 * body: 005dcff0-005dd05f
 */

void FUN_005dcff0(int *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_00667d94;
  if (DAT_00667d94 == DAT_00667d98) {
    DAT_00667d98 = param_1;
  }
  param_1[5] = param_1[5] | 0x10000000;
  param_1[1] = piVar1[1];
  *param_1 = (int)piVar1;
  if ((undefined4 *)piVar1[1] == (undefined4 *)0x0) {
    DAT_00667d90 = param_1;
  }
  else {
    *(undefined4 *)piVar1[1] = param_1;
  }
  piVar1[1] = (int)param_1;
  DAT_00667da0 = DAT_00667da0 + 1;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_appendvertex__append_v_d_to_v_00655e8c,param_1[5] & 0xffffff);
  }
  return;
}


