
/* ==== FUN_0042b0d8 @ 0042b0d8 ==== 
 * signature: undefined __register FUN_0042b0d8(undefined4 param_1, int * param_2, int param_3)
 * body: 0042b0d8-0042b117
 */

void FUN_0042b0d8(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_00421204);
  if ((char)uVar1 != '\0') {
    FUN_0042a7e4((int)param_2,param_3);
    return;
  }
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_00420d14);
  if ((char)uVar1 != '\0') {
    FUN_00424c80(param_2,param_3);
  }
  return;
}


