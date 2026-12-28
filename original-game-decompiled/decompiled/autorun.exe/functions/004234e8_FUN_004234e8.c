
/* ==== FUN_004234e8 @ 004234e8 ==== 
 * signature: undefined __register FUN_004234e8(int * param_1, int param_2, undefined4 param_3)
 * body: 004234e8-0042350c
 */

void FUN_004234e8(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',param_3);
    *param_1 = iVar1;
  }
  FUN_0040f040((int *)*param_1,param_2);
  return;
}


