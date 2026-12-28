
/* ==== FUN_005dbc50 @ 005dbc50 ==== 
 * signature: undefined FUN_005dbc50(void)
 * body: 005dbc50-005dbd94
 */

int FUN_005dbc50(int param_1,undefined4 param_2,int param_3,int param_4,char *param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (DAT_0064be2c != 0) {
    FUN_005db8a0(param_7);
    DAT_0064be2c = 0;
  }
  iVar2 = _strncmp(param_5,s_qhull_0064bea8,6);
  if (iVar2 != 0) {
    FUN_004238b0(s_qh_new_qhull__start_qhull_cmd_ar_0064be70);
    FUN_00554a0a(1);
  }
  FUN_005dadf0(0,param_6,param_7);
  iVar2 = 1;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_new_qhull__build_DM_New_Qhull_0064be30,param_2,param_1,param_5);
  }
  iVar3 = __setjmp3(&DAT_006595c4,0);
  if (iVar3 == 0) {
    DAT_0065974c = iVar3;
    FUN_005d7d70(param_5);
    if (DAT_00658ef0 != 0) {
      DAT_0065903c = 1;
    }
    iVar4 = param_3;
    if (DAT_00658f14 != 0) {
      iVar1 = param_1 + -1;
      FUN_005f2320(iVar1);
      iVar4 = FUN_005e9820(param_1,param_2,param_3,DAT_006590e0);
      bVar5 = param_4 != 0;
      param_4 = iVar2;
      param_1 = iVar1;
      if ((bVar5) && (param_3 != 0)) {
        thunk_FUN_00479b20(param_3);
      }
    }
    FUN_005d7be0(iVar4,param_2,param_1,param_4);
    FUN_005e1990();
  }
  DAT_0065974c = 1;
  return iVar3;
}


