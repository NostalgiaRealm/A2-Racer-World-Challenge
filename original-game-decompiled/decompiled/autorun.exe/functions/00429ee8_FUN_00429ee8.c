
/* ==== FUN_00429ee8 @ 00429ee8 ==== 
 * signature: undefined __register FUN_00429ee8(int * param_1, int param_2, undefined4 param_3)
 * body: 00429ee8-00429f05
 */

void FUN_00429ee8(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00402f3c(param_1,0,param_3);
  *(uint *)(param_2 + 0xc) = uVar1 & 0x7f;
  return;
}


