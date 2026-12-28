
/* ==== FUN_0042a006 @ 0042a006 ==== 
 * signature: undefined __register FUN_0042a006(int param_1)
 * body: 0042a006-0042a019
 */

void FUN_0042a006(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x28))(*(undefined4 *)(iVar1 + 0x2c));
  }
  return;
}


