
/* ==== FUN_0042425c @ 0042425c ==== 
 * signature: undefined __register FUN_0042425c(int * param_1, undefined4 param_2)
 * body: 0042425c-0042427b
 */

void FUN_0042425c(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,param_1[0xd],param_1[0xf],param_1[0xe]);
  *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 1;
  return;
}


