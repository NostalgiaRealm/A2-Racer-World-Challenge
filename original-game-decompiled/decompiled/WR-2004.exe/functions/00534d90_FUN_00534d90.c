
/* ==== FUN_00534d90 @ 00534d90 ==== 
 * signature: undefined FUN_00534d90(void)
 * body: 00534d90-00534dd7
 */

int FUN_00534d90(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < param_2) {
    iVar1 = FUN_0055420a();
    param_1 = param_1 + iVar1 % ((param_2 - param_1) + 1);
  }
  else if (param_2 < param_1) {
    iVar1 = FUN_0055420a();
    param_1 = param_2 + iVar1 % ((param_1 - param_2) + 1);
  }
  return param_1;
}


