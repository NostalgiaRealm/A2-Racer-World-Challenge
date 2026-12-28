
/* ==== FUN_0053eef0 @ 0053eef0 ==== 
 * signature: undefined FUN_0053eef0(void)
 * body: 0053eef0-0053ef53
 */

int FUN_0053eef0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    iVar1 = FUN_0053d6a0(0xc,param_3);
    if (iVar1 != 0) {
      FUN_0053e460(param_1);
    }
    FUN_0053ebc0(0);
    param_3 = param_3 + 0xc;
  }
  return param_3;
}


