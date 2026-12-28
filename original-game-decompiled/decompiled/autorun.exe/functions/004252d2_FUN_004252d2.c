
/* ==== FUN_004252d2 @ 004252d2 ==== 
 * signature: undefined __register FUN_004252d2(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004252d2-004252d3
 */

void FUN_004252d2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xf2) != 0) {
    (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xf4),param_1,param_2,param_4,param_3);
  }
  return;
}


