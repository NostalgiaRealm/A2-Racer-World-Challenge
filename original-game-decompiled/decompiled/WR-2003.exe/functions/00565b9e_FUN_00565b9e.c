
/* ==== FUN_00565b9e @ 00565b9e ==== 
 * signature: undefined FUN_00565b9e(void)
 * body: 00565b9e-00565bf3
 */

int * __thiscall FUN_00565b9e(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    param_1[1] = param_1[1] & 0xfffffff0;
    *param_1 = 0;
  }
  else {
    iVar1 = FUN_00565a71(0xc,0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0056659d(param_2);
    }
    *param_1 = iVar1;
    param_1[1] = ((-(iVar1 != 0) & 0xfd) + 3 ^ param_1[1]) & 0xf ^ param_1[1];
  }
  param_1[1] = param_1[1] & 0xffffff8f;
  return param_1;
}


