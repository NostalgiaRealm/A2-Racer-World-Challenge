
/* ==== FUN_00544120 @ 00544120 ==== 
 * signature: undefined FUN_00544120(void)
 * body: 00544120-005441e1
 */

void __thiscall FUN_00544120(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_BreakFree_0063fb44);
  if (iVar1 == 0) {
    FUN_005409a0(param_3,param_1);
    return;
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_BashByOpponent_0063fb34);
  if (iVar1 == 0) {
    FUN_00540580(param_3,param_1);
    return;
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_Hinder_0063fb2c);
  if (iVar1 == 0) {
    FUN_005421d0(param_3,param_1);
    return;
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_Cutoff_0063fb24);
  if (iVar1 == 0) {
    FUN_005411b0(param_3,param_1);
    return;
  }
  FUN_00548c40(param_2,param_3);
  return;
}


