
/* ==== FUN_00539a80 @ 00539a80 ==== 
 * signature: undefined FUN_00539a80(void)
 * body: 00539a80-00539ac7
 */

int FUN_00539a80(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < param_2) {
    iVar1 = FUN_00559d5a();
    param_1 = param_1 + iVar1 % ((param_2 - param_1) + 1);
  }
  else if (param_2 < param_1) {
    iVar1 = FUN_00559d5a();
    param_1 = param_2 + iVar1 % ((param_1 - param_2) + 1);
  }
  return param_1;
}


