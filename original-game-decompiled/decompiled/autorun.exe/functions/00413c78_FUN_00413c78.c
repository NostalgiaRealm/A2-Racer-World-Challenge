
/* ==== FUN_00413c78 @ 00413c78 ==== 
 * signature: undefined __register FUN_00413c78(int param_1, int param_2, uint param_3)
 * body: 00413c78-00413c8b
 */

void FUN_00413c78(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_004126a8(param_2,param_2,param_3);
  *(short *)(param_1 + 0x1a) = (short)iVar1;
  return;
}


