
/* ==== FUN_0041b3b0 @ 0041b3b0 ==== 
 * signature: undefined FUN_0041b3b0(void)
 * body: 0041b3b0-0041b3d9
 */

int * __thiscall FUN_0041b3b0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00479c40();
    iVar1 = *(int *)(param_2 + 4);
  }
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param_1;
}


