
/* ==== FUN_004365c4 @ 004365c4 ==== 
 * signature: undefined __register FUN_004365c4(int param_1, int param_2)
 * body: 004365c4-004365fd
 */

void FUN_004365c4(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_00430e4c(*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x38));
  }
  *(int *)(param_1 + 0x3c) = param_2;
  if (param_2 != 0) {
    FUN_00430e90(param_2,*(int *)(param_1 + 0x38));
    FUN_00413c10(*(int *)(param_1 + 0x3c),param_1,extraout_ECX);
  }
  FUN_00435e8c(param_1);
  return;
}


