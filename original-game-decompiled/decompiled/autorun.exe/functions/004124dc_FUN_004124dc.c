
/* ==== FUN_004124dc @ 004124dc ==== 
 * signature: undefined __register FUN_004124dc(int param_1, undefined4 param_2, uint param_3)
 * body: 004124dc-00412519
 */

void FUN_004124dc(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_c [2];
  
  uVar1 = FUN_00413488(param_1,param_2,param_3);
  if ((char)uVar1 == '\x0f') {
    FUN_00411ce4(param_1,local_c,4);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_004126a8(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


