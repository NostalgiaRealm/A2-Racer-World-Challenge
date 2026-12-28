
/* ==== FUN_004437e6 @ 004437e6 ==== 
 * signature: uint __register FUN_004437e6(int param_1, undefined4 param_2, uint param_3)
 * body: 004437e6-004437e7
 */

uint FUN_004437e6(int param_1,undefined4 param_2,uint param_3)

{
  uint uStack_8;
  
  uStack_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0xb2) != 0) {
    param_1 = (**(code **)(param_1 + 0xb0))(*(undefined4 *)(param_1 + 0xb4),param_2,&uStack_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(undefined1)uStack_8);
}


