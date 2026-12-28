
/* ==== FUN_00412565 @ 00412565 ==== 
 * signature: undefined __register FUN_00412565(int param_1, undefined4 param_2, uint param_3)
 * body: 00412565-00412567
 */

void FUN_00412565(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  char in_CF;
  undefined4 auStack_10 [3];
  
  iVar1 = CONCAT31((int3)((uint)(param_1 + 1) >> 8),((char)(param_1 + 1) + -0x46) - in_CF);
  uVar2 = FUN_00413488(iVar1,param_2,param_3);
  if ((char)uVar2 == '\x11') {
    FUN_00411ce4(iVar1,auStack_10,8);
  }
  else {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -1;
    FUN_004126a8(iVar1,extraout_EDX,extraout_ECX);
  }
  return;
}


