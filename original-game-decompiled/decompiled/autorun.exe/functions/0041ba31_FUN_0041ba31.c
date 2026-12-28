
/* ==== FUN_0041ba31 @ 0041ba31 ==== 
 * signature: int __register FUN_0041ba31(int * param_1)
 * body: 0041ba31-0041ba33
 */

int FUN_0041ba31(int *param_1)

{
  int *piVar1;
  
  if (param_1[9] == 0) {
    FUN_0041bbec((int)param_1);
    piVar1 = FUN_0041a834((int *)&PTR_FUN_0041a6bc,'\x01',(int)param_1);
    param_1[9] = (int)piVar1;
    piVar1[0xb] = (int)param_1;
    piVar1[10] = *(int *)(*param_1 + 0x10);
    piVar1[0xd] = (int)param_1;
    piVar1[0xc] = (int)FUN_0041b71c;
  }
  return param_1[9];
}


