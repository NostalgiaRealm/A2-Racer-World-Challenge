
/* ==== FUN_004242c0 @ 004242c0 ==== 
 * signature: undefined __register FUN_004242c0(int * param_1, undefined4 param_2)
 * body: 004242c0-004242df
 */

void FUN_004242c0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x7c))(param_1,param_1[0xc],param_1[0xd],param_2,param_1[0xe]);
  *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 8;
  return;
}


