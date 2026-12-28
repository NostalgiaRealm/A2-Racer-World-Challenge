
/* ==== FUN_005e76a0 @ 005e76a0 ==== 
 * signature: undefined FUN_005e76a0(void)
 * body: 005e76a0-005e77e4
 */

int FUN_005e76a0(int param_1,undefined4 param_2,int param_3,int param_4,char *param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (DAT_0065a410 != 0) {
    FUN_005e72f0(param_7);
    DAT_0065a410 = 0;
  }
  iVar2 = _strncmp(param_5,s_qhull_0065a48c,6);
  if (iVar2 != 0) {
    FUN_00424060(s_qh_new_qhull__start_qhull_cmd_ar_0065a454);
    FUN_0055a55a(1);
  }
  FUN_005e6810(0,param_6,param_7);
  iVar2 = 1;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_new_qhull__build_DM_New_Qhull_0065a414,param_2,param_1,param_5);
  }
  iVar3 = __setjmp3(&DAT_00667c7c,0);
  if (iVar3 == 0) {
    DAT_00667e04 = iVar3;
    FUN_005e3750(param_5);
    if (DAT_006675a8 != 0) {
      DAT_006676f4 = 1;
    }
    iVar4 = param_3;
    if (DAT_006675cc != 0) {
      iVar1 = param_1 + -1;
      FUN_005fe310(iVar1);
      iVar4 = FUN_005f5590(param_1,param_2,param_3,DAT_00667798);
      bVar5 = param_4 != 0;
      param_4 = iVar2;
      param_1 = iVar1;
      if ((bVar5) && (param_3 != 0)) {
        FUN_00423dd0(param_3);
      }
    }
    FUN_005e35c0(iVar4,param_2,param_1,param_4);
    FUN_005ed490();
  }
  DAT_00667e04 = 1;
  return iVar3;
}


