
/* ==== FUN_004251c4 @ 004251c4 ==== 
 * signature: undefined __register FUN_004251c4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004251c4-004251ed
 */

void FUN_004251c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0x102) != 0) {
    (**(code **)(param_1 + 0x100))(*(undefined4 *)(param_1 + 0x104),param_1,param_2,param_4,param_3)
    ;
  }
  return;
}


