
/* ==== FUN_00429ff3 @ 00429ff3 ==== 
 * signature: undefined __register FUN_00429ff3(int param_1)
 * body: 00429ff3-0042a005
 */

void FUN_00429ff3(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x28))(*(undefined4 *)(iVar1 + 0x2c));
  }
  return;
}


