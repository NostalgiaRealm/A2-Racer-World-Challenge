
/* ==== FUN_00425fd8 @ 00425fd8 ==== 
 * signature: undefined __register FUN_00425fd8(int param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00425fd8-00426007
 */

void FUN_00425fd8(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xc2) != 0) {
    (**(code **)(param_1 + 0xc0))(*(undefined4 *)(param_1 + 0xc4),param_1,param_2,param_4,param_3);
  }
  return;
}


