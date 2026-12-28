
/* ==== FUN_004242a0 @ 004242a0 ==== 
 * signature: undefined __register FUN_004242a0(int * param_1, undefined4 param_2)
 * body: 004242a0-004242bf
 */

void FUN_004242a0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x7c))(param_1,param_1[0xc],param_1[0xd],param_1[0xf],param_2);
  *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 4;
  return;
}


