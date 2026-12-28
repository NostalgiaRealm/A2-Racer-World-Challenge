
/* ==== FUN_00434fd4 @ 00434fd4 ==== 
 * signature: undefined4 __register FUN_00434fd4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00434fd4-00434ffa
 */

undefined4 FUN_00434fd4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    piVar1 = FUN_0041b4c8((int *)&PTR_FUN_00415894,'\x01',param_3);
    *(int **)(param_1 + 0x40) = piVar1;
  }
  (**(code **)(**(int **)(param_1 + 0x40) + 0x3c))(*(int **)(param_1 + 0x40),1);
  return *(undefined4 *)(param_1 + 0x40);
}


