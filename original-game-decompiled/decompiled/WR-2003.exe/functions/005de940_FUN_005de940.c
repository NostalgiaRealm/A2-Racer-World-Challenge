
/* ==== FUN_005de940 @ 005de940 ==== 
 * signature: undefined FUN_005de940(void)
 * body: 005de940-005de9a6
 */

void FUN_005de940(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = (int *)param_1[1];
  if (param_1 == DAT_00667d98) {
    DAT_00667d98 = piVar1;
  }
  if (piVar2 == (int *)0x0) {
    DAT_00667d90 = *param_1;
    *(undefined4 *)(DAT_00667d90 + 4) = 0;
  }
  else {
    *piVar2 = (int)piVar1;
    piVar1[1] = (int)piVar2;
  }
  DAT_00667da0 = DAT_00667da0 + -1;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_removevertex__remove_v_d_from_00656118,param_1[5] & 0xffffff);
  }
  return;
}


