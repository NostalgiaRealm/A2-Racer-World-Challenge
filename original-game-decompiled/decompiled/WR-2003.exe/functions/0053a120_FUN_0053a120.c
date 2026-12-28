
/* ==== FUN_0053a120 @ 0053a120 ==== 
 * signature: undefined FUN_0053a120(void)
 * body: 0053a120-0053a18f
 */

int __thiscall FUN_0053a120(int param_1,uint param_2)

{
  if ((param_2 & 2) == 0) {
    FUN_0053a090();
    if ((param_2 & 1) != 0) {
      FUN_00423dd0(param_1);
    }
  }
  else {
    FUN_00401050(param_1,0x14,*(undefined4 *)(param_1 + -4),FUN_0053a090);
    if ((param_2 & 1) != 0) {
      FUN_00423dd0(param_1 + -4);
    }
    param_1 = param_1 + -4;
  }
  return param_1;
}


