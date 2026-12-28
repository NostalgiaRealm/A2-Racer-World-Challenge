
/* ==== FUN_005d16a0 @ 005d16a0 ==== 
 * signature: undefined FUN_005d16a0(void)
 * body: 005d16a0-005d170f
 */

void FUN_005d16a0(int *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_006596dc;
  if (DAT_006596dc == DAT_006596e0) {
    DAT_006596e0 = param_1;
  }
  param_1[5] = param_1[5] | 0x10000000;
  param_1[1] = piVar1[1];
  *param_1 = (int)piVar1;
  if ((undefined4 *)piVar1[1] == (undefined4 *)0x0) {
    DAT_006596d8 = param_1;
  }
  else {
    *(undefined4 *)piVar1[1] = param_1;
  }
  piVar1[1] = (int)param_1;
  DAT_006596e8 = DAT_006596e8 + 1;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_appendvertex__append_v_d_to_v_00647814,param_1[5] & 0xffffff);
  }
  return;
}


