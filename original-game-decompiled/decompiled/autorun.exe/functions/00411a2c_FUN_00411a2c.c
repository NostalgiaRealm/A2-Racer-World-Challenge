
/* ==== FUN_00411a2c @ 00411a2c ==== 
 * signature: uint __register FUN_00411a2c(int param_1, undefined4 param_2, uint param_3)
 * body: 00411a2c-00411a4b
 */

uint FUN_00411a2c(int param_1,undefined4 param_2,uint param_3)

{
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0x5a) != 0) {
    param_1 = (**(code **)(param_1 + 0x58))
                        (*(undefined4 *)(param_1 + 0x5c),param_1,param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(undefined1)local_8);
}


