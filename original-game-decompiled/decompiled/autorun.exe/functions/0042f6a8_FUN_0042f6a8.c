
/* ==== FUN_0042f6a8 @ 0042f6a8 ==== 
 * signature: undefined __register FUN_0042f6a8(int * param_1, int * param_2, uint param_3)
 * body: 0042f6a8-0042f6d8
 */

void FUN_0042f6a8(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_00413f9c(param_1,param_2,param_3);
  piVar1 = (int *)param_2[0xb];
  uVar2 = FUN_00402ed8(piVar1,(int)&PTR_FUN_0042f400);
  if ((char)uVar2 != '\0') {
    FUN_0042f750((int)param_1,(int)piVar1);
  }
  return;
}


