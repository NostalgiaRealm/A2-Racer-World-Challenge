
/* ==== FUN_00539930 @ 00539930 ==== 
 * signature: undefined FUN_00539930(void)
 * body: 00539930-00539993
 */

int FUN_00539930(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    iVar1 = FUN_005383a0(0xc,param_3);
    if (iVar1 != 0) {
      FUN_00539060(param_1);
    }
    FUN_005396a0(0);
    param_3 = param_3 + 0xc;
  }
  return param_3;
}


