
/* ==== FUN_004251a4 @ 004251a4 ==== 
 * signature: undefined __register FUN_004251a4(int param_1, undefined4 param_2)
 * body: 004251a4-004251c2
 */

void FUN_004251a4(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0xfa) != 0) {
    (**(code **)(param_1 + 0xf8))(*(undefined4 *)(param_1 + 0xfc),param_1,param_2);
  }
  return;
}


