
/* ==== FUN_004144ac @ 004144ac ==== 
 * signature: undefined4 __register FUN_004144ac(int param_1)
 * body: 004144ac-004144c5
 */

undefined4 FUN_004144ac(int param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x3a) != 0) {
    uVar1 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


