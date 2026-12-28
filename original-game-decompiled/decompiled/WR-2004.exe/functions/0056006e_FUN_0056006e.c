
/* ==== FUN_0056006e @ 0056006e ==== 
 * signature: undefined FUN_0056006e(void)
 * body: 0056006e-005600c3
 */

int * __thiscall FUN_0056006e(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    param_1[1] = param_1[1] & 0xfffffff0;
    *param_1 = 0;
  }
  else {
    iVar1 = FUN_0055ff41(0xc,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00560a6d(param_2);
    }
    *param_1 = iVar1;
    param_1[1] = ((-(iVar1 != 0) & 0xfd) + 3 ^ param_1[1]) & 0xf ^ param_1[1];
  }
  param_1[1] = param_1[1] & 0xffffff8f;
  return param_1;
}


