
/* ==== FUN_005e9820 @ 005e9820 ==== 
 * signature: undefined FUN_005e9820(void)
 * body: 005e9820-005e98e2
 */

int FUN_005e9820(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00658f18 != 0) {
    FUN_00553791(DAT_0065969c,s_qh_sethalfspace_all__compute_dua_00650444);
  }
  iVar2 = param_2;
  iVar1 = param_1 + -1;
  iVar3 = thunk_FUN_00479a60(iVar1 * param_2 * 8);
  param_2 = iVar3;
  if (iVar3 == 0) {
    FUN_00553791(DAT_0065969c,s_qhull_error__insufficient_memory_00650400,iVar2);
    FUN_005dbda0(4,0,0);
  }
  iVar5 = 0;
  iVar4 = param_3;
  param_1 = iVar3;
  if (0 < iVar2) {
    do {
      iVar3 = iVar4 + iVar1 * 8;
      iVar4 = FUN_005e95a0(iVar1,param_1,&param_1,iVar4,iVar3,param_4);
      if (iVar4 == 0) {
        FUN_004238b0(s_The_halfspace_was_at_index__d_006503dc,iVar5);
        FUN_005dbda0(1,0,0);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar3 + 8;
    } while (iVar5 < iVar2);
    return param_2;
  }
  return iVar3;
}


