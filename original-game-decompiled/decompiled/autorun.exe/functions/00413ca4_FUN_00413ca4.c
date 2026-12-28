
/* ==== FUN_00413ca4 @ 00413ca4 ==== 
 * signature: undefined __register FUN_00413ca4(int param_1, int param_2, undefined4 param_3)
 * body: 00413ca4-00413cce
 */

void FUN_00413ca4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  FUN_0040f040(*(int **)(param_1 + 0x10),param_2);
  *(int *)(param_2 + 4) = param_1;
  return;
}


