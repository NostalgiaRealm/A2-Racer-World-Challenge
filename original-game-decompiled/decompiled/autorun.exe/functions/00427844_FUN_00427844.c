
/* ==== FUN_00427844 @ 00427844 ==== 
 * signature: undefined __register FUN_00427844(int param_1, int * param_2)
 * body: 00427844-0042788d
 */

void FUN_00427844(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_00421204);
    if ((char)uVar1 == '\0') {
      FUN_004234e8((int *)(param_1 + 0x134),(int)param_2,extraout_ECX);
    }
    else {
      FUN_004234e8((int *)(param_1 + 0x180),(int)param_2,extraout_ECX);
      FUN_004234e8((int *)(param_1 + 0x16c),(int)param_2,extraout_ECX_00);
    }
    param_2[9] = param_1;
  }
  return;
}


