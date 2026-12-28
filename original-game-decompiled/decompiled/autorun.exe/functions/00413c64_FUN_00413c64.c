
/* ==== FUN_00413c64 @ 00413c64 ==== 
 * signature: undefined __register FUN_00413c64(int param_1, int param_2, uint param_3)
 * body: 00413c64-00413c77
 */

void FUN_00413c64(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_004126a8(param_2,param_2,param_3);
  *(short *)(param_1 + 0x18) = (short)iVar1;
  return;
}


