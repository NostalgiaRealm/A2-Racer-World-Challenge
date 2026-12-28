
/* ==== FUN_0042f954 @ 0042f954 ==== 
 * signature: undefined __register FUN_0042f954(int param_1, int * param_2, int param_3)
 * body: 0042f954-0042f982
 */

void FUN_0042f954(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0040f1f8(*(int *)(param_1 + 0x24),(int)param_2);
  if (-1 < iVar1) {
    iVar1 = FUN_00402ef0(param_2,(int)&PTR_FUN_0042f2dc);
    FUN_0042f6dc(iVar1,param_3);
  }
  return;
}


