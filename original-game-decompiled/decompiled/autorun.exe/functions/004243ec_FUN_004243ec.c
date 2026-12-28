
/* ==== FUN_004243ec @ 004243ec ==== 
 * signature: undefined __register FUN_004243ec(int * param_1, int param_2, int * param_3)
 * body: 004243ec-00424440
 */

void FUN_004243ec(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ed8(param_1,(int)&PTR_FUN_00421204);
  if ((char)uVar1 == '\0') {
    FUN_00424e58((int)param_1,*(char *)((int)param_1 + 0x47),'\0');
  }
  if (param_2 == param_1[9]) {
    FUN_00424464(param_1,param_3);
  }
  else {
    FUN_00425a6c((int)param_1,param_3);
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    (**(code **)(*param_1 + 0x60))(param_1,0);
  }
  return;
}


