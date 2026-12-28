
/* ==== FUN_0042fb0d @ 0042fb0d ==== 
 * signature: uint __register FUN_0042fb0d(int param_1, undefined4 param_2, uint param_3)
 * body: 0042fb0d-0042fb2c
 */

uint FUN_0042fb0d(int param_1,undefined4 param_2,uint param_3)

{
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0x3a) != 0) {
    param_1 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(undefined1)local_8);
}


