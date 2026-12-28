
/* ==== FUN_00425176 @ 00425176 ==== 
 * signature: undefined __register FUN_00425176(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00425176-00425177
 */

void FUN_00425176(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xd2) != 0) {
    (**(code **)(param_1 + 0xd0))(*(undefined4 *)(param_1 + 0xd4),param_1,param_2,param_4,param_3);
  }
  return;
}


