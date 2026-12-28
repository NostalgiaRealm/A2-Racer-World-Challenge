
/* ==== FUN_0043506c @ 0043506c ==== 
 * signature: undefined __register FUN_0043506c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043506c-0043509c
 */

void FUN_0043506c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_1[0x10] == 0) {
    piVar1 = FUN_0041b4c8((int *)&PTR_FUN_00415894,'\x01',param_3);
    param_1[0x10] = (int)piVar1;
  }
  (**(code **)(*(int *)param_1[0x10] + 8))((int *)param_1[0x10],param_2);
  (**(code **)(*param_1 + 0x38))(param_1,1);
  return;
}


