
/* ==== FUN_00539870 @ 00539870 ==== 
 * signature: undefined FUN_00539870(void)
 * body: 00539870-005398d3
 */

int FUN_00539870(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    iVar1 = FUN_005383a0(4,param_3);
    if (iVar1 != 0) {
      FUN_005388e0(param_1);
    }
    FUN_00539670(0);
    param_3 = param_3 + 4;
  }
  return param_3;
}


