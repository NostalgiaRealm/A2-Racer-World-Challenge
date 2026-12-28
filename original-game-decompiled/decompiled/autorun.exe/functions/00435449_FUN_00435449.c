
/* ==== FUN_00435449 @ 00435449 ==== 
 * signature: undefined __register FUN_00435449(int param_1, int param_2)
 * body: 00435449-00435485
 */

void FUN_00435449(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_00430e4c(*(int *)(param_1 + 0x70),*(int *)(param_1 + 0x6c));
  }
  *(int *)(param_1 + 0x70) = param_2;
  if (param_2 != 0) {
    FUN_00430e90(param_2,*(int *)(param_1 + 0x6c));
    FUN_00413c10(*(int *)(param_1 + 0x70),param_1,extraout_ECX);
  }
  FUN_004354bc(param_1);
  return;
}


