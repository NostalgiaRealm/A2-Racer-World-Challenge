
/* ==== FUN_004196e8 @ 004196e8 ==== 
 * signature: undefined __register FUN_004196e8(int * param_1, int * param_2)
 * body: 004196e8-00419742
 */

void FUN_004196e8(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    FUN_00419504(param_1,(undefined4 *)0x0);
    return;
  }
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_004155f0);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00402ed8(param_2,(int)FUN_0041550c);
    if ((char)uVar1 == '\0') {
      FUN_0040f73c(param_1,param_2);
    }
    else {
      FUN_00419504(param_1,param_2);
    }
  }
  else {
    FUN_00419504(param_1,(undefined4 *)param_2[1]);
  }
  return;
}


