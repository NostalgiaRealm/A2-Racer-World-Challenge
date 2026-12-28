
/* ==== FUN_00405650 @ 00405650 ==== 
 * signature: undefined __register FUN_00405650(int param_1)
 * body: 00405650-00405674
 */

void FUN_00405650(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) {
LAB_00405670:
      FUN_004027a8(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00405670;
  }
  return;
}


