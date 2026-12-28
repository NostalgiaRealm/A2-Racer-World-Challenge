
/* ==== FUN_0040569c @ 0040569c ==== 
 * signature: undefined __register FUN_0040569c(undefined * param_1)
 * body: 0040569c-004056d5
 */

void FUN_0040569c(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0044a04c) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_004056c1;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_004056c1;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_004056c1:
  FUN_004027a8(iVar1);
  return;
}


