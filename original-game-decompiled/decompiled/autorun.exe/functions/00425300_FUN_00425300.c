
/* ==== FUN_00425300 @ 00425300 ==== 
 * signature: undefined __register FUN_00425300(int param_1, undefined4 param_2)
 * body: 00425300-0042531e
 */

void FUN_00425300(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0xea) != 0) {
    (**(code **)(param_1 + 0xe8))(*(undefined4 *)(param_1 + 0xec),param_1,param_2);
  }
  return;
}


