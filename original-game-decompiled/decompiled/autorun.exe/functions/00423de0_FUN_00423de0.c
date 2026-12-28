
/* ==== FUN_00423de0 @ 00423de0 ==== 
 * signature: undefined __register FUN_00423de0(int * param_1, int * param_2)
 * body: 00423de0-00423e07
 */

void FUN_00423de0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (int *)param_1[9]) {
    uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_00421204);
    if ((char)uVar1 != '\0') {
      (**(code **)(*param_1 + 0x60))(param_1,param_2);
    }
  }
  return;
}


