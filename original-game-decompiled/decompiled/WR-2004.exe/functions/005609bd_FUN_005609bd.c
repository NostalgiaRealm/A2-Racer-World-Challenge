
/* ==== FUN_005609bd @ 005609bd ==== 
 * signature: undefined FUN_005609bd(void)
 * body: 005609bd-00560a25
 */

undefined4 * __thiscall FUN_005609bd(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_005608f4();
  *param_1 = &PTR_FUN_00612260;
  if (((param_3 != 0) || ((param_2 != 0 && (param_3 = FUN_00560b50(param_2), param_3 != 0)))) &&
     (param_2 != 0)) {
    iVar1 = FUN_0055ff41(param_3,0);
    param_1[2] = iVar1;
    param_1[3] = param_3;
    if (iVar1 == 0) {
      return param_1;
    }
    FUN_00560b60(iVar1,param_2,param_3);
    return param_1;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}


