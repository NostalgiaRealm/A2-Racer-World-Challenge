
/* ==== FUN_0042f9c4 @ 0042f9c4 ==== 
 * signature: undefined __register FUN_0042f9c4(int param_1, int * param_2, char param_3)
 * body: 0042f9c4-0042fa0a
 */

void FUN_0042f9c4(int param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  
  FUN_00413e5c(param_1,(int)param_2,param_3);
  if (param_3 == '\x01') {
    if (param_2 == *(int **)(param_1 + 0x2c)) {
      FUN_0042f984(param_1,0);
    }
    else {
      uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_0042f2dc);
      if ((char)uVar1 != '\0') {
        FUN_0042fa2c(param_1,(int)param_2);
      }
    }
  }
  return;
}


