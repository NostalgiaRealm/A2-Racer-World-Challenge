
/* ==== FUN_0043ea42 @ 0043ea42 ==== 
 * signature: undefined __register FUN_0043ea42(int * param_1, int param_2)
 * body: 0043ea42-0043ea9b
 */

void FUN_0043ea42(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  bool bVar2;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if (*(char *)((int)param_1 + 0x217) == '\x01') {
    iVar1 = FUN_0042aafc(param_1);
    bVar2 = iVar1 == *(int *)(param_2 + 8);
    FUN_0043e01c(param_1,bVar2,extraout_ECX);
    if ((bVar2) && ((*(byte *)(*(int *)(DAT_0044a7c8 + 0x38) + 0x44) & 4) != 0)) {
      FUN_00402f3c(*(int **)(DAT_0044a7c8 + 0x38),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                   extraout_ECX_00);
    }
  }
  return;
}


