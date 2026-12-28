
/* ==== FUN_0042b5b5 @ 0042b5b5 ==== 
 * signature: undefined __register FUN_0042b5b5(int * param_1, int * param_2, char param_3)
 * body: 0042b5b5-0042b5b7
 */

void FUN_0042b5b5(int *param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  
  FUN_00426534(param_1,param_2,param_3);
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_0042f4d8);
  if (((char)uVar1 != '\0') && ((param_3 == '\0' || (param_1[0x54] == 0)))) {
    param_1[0x54] = param_2[0x17];
  }
  return;
}


