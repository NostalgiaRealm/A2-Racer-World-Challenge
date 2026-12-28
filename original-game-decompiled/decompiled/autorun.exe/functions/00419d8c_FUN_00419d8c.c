
/* ==== FUN_00419d8c @ 00419d8c ==== 
 * signature: undefined __register FUN_00419d8c(int param_1)
 * body: 00419d8c-00419db2
 */

void FUN_00419d8c(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_0041aa2c(*(int **)(param_1 + 0x20));
  iVar1 = FUN_00402d30((int *)&PTR_FUN_004156f8,'\x01',extraout_ECX);
  *(int *)(param_1 + 0x20) = iVar1;
  FUN_0041aa28(iVar1);
  return;
}


