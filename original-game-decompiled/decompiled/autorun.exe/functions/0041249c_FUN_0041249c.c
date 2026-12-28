
/* ==== FUN_0041249c @ 0041249c ==== 
 * signature: undefined __register FUN_0041249c(int param_1, undefined4 param_2, uint param_3)
 * body: 0041249c-004124da
 */

void FUN_0041249c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_14 [4];
  
  uVar1 = FUN_00413488(param_1,param_2,param_3);
  if ((char)uVar1 == '\x05') {
    FUN_00411ce4(param_1,local_14,10);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_004126a8(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


