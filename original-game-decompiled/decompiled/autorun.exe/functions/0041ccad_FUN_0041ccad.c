
/* ==== FUN_0041ccad @ 0041ccad ==== 
 * signature: undefined __register FUN_0041ccad(int * param_1, int * param_2)
 * body: 0041ccad-0041ccaf
 */

void FUN_0041ccad(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (int *)0x0) &&
     (uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_004159d4), (char)uVar1 == '\0')) {
    FUN_0040f73c(param_1,param_2);
    return;
  }
  if (param_2 == (int *)0x0) {
    FUN_0041cf88(param_1,0,0);
  }
  else {
    FUN_0041aa28(param_2[8]);
    FUN_0041aa2c((int *)param_1[8]);
    param_1[8] = param_2[8];
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


