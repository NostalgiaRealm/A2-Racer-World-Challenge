
/* ==== FUN_0053ee30 @ 0053ee30 ==== 
 * signature: undefined FUN_0053ee30(void)
 * body: 0053ee30-0053ee93
 */

int FUN_0053ee30(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    iVar1 = FUN_0053d6a0(4,param_3);
    if (iVar1 != 0) {
      FUN_0053dec0(param_1);
    }
    FUN_0053eb90(0);
    param_3 = param_3 + 4;
  }
  return param_3;
}


