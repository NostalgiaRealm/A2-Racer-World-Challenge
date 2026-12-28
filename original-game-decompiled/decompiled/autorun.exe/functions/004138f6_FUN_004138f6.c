
/* ==== FUN_004138f6 @ 004138f6 ==== 
 * signature: undefined __register FUN_004138f6(int param_1, undefined4 param_2)
 * body: 004138f6-004138f7
 */

void FUN_004138f6(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x4a) != 0) {
    (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x4c),param_1,param_2);
  }
  return;
}


