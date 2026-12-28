
/* ==== FUN_00429ec1 @ 00429ec1 ==== 
 * signature: undefined __register FUN_00429ec1(int * param_1, int param_2, undefined4 param_3)
 * body: 00429ec1-00429ee6
 */

void FUN_00429ec1(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) | 4;
  uVar1 = FUN_00402f3c(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  *(uint *)(param_2 + 0xc) = uVar1 & 0x7f;
  return;
}


