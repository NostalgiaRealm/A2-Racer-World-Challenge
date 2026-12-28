
/* ==== FUN_0041448d @ 0041448d ==== 
 * signature: undefined4 __register FUN_0041448d(int param_1)
 * body: 0041448d-0041448f
 */

undefined4 FUN_0041448d(int param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x32) != 0) {
    uVar1 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34),param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


