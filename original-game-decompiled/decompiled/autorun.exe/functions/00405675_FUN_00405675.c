
/* ==== FUN_00405675 @ 00405675 ==== 
 * signature: undefined __register FUN_00405675(int param_1)
 * body: 00405675-00405699
 */

void FUN_00405675(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_00405695:
      FUN_004027a8(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_00405695;
  }
  return;
}


