
/* ==== FUN_004252fe @ 004252fe ==== 
 * signature: undefined __register FUN_004252fe(int param_1, undefined4 param_2)
 * body: 004252fe-004252ff
 */

void FUN_004252fe(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0xea) != 0) {
    (**(code **)(param_1 + 0xe8))(*(undefined4 *)(param_1 + 0xec),param_1,param_2);
  }
  return;
}


