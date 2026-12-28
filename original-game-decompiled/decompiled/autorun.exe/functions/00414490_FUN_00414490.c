
/* ==== FUN_00414490 @ 00414490 ==== 
 * signature: undefined4 __register FUN_00414490(int param_1)
 * body: 00414490-004144a9
 */

undefined4 FUN_00414490(int param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x32) != 0) {
    uVar1 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34),param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


