
/* ==== FUN_0043003c @ 0043003c ==== 
 * signature: uint __register FUN_0043003c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043003c-00430058
 */

uint FUN_0043003c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_8;
  undefined3 uStack_7;
  
  _local_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x72) != 0) {
    param_1 = (**(code **)(param_1 + 0x70))(*(undefined4 *)(param_1 + 0x74),param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),local_8);
}


