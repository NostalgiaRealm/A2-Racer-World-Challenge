
/* ==== FUN_00549800 @ 00549800 ==== 
 * signature: undefined FUN_00549800(void)
 * body: 00549800-005498c1
 */

void __thiscall FUN_00549800(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_BreakFree_0064e128);
  if (iVar1 == 0) {
    FUN_00546050(param_3,param_1);
    return;
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_BashByOpponent_0064e118);
  if (iVar1 == 0) {
    FUN_00545c30(param_3,param_1);
    return;
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_Hinder_0064e110);
  if (iVar1 == 0) {
    FUN_005478d0(param_3,param_1);
    return;
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_Cutoff_0064e108);
  if (iVar1 == 0) {
    FUN_00546850(param_3,param_1);
    return;
  }
  FUN_0054e430(param_2,param_3);
  return;
}


