
/* ==== FUN_0042fb2d @ 0042fb2d ==== 
 * signature: uint __register FUN_0042fb2d(int param_1, undefined4 param_2, uint param_3)
 * body: 0042fb2d-0042fb4c
 */

uint FUN_0042fb2d(int param_1,undefined4 param_2,uint param_3)

{
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0x42) != 0) {
    param_1 = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(undefined1)local_8);
}


