
/* ==== FUN_004251a2 @ 004251a2 ==== 
 * signature: undefined __register FUN_004251a2(int param_1, undefined4 param_2)
 * body: 004251a2-004251a3
 */

void FUN_004251a2(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0xfa) != 0) {
    (**(code **)(param_1 + 0xf8))(*(undefined4 *)(param_1 + 0xfc),param_1,param_2);
  }
  return;
}


