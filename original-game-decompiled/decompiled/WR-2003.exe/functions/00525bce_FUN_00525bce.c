
/* ==== FUN_00525bce @ 00525bce ==== 
 * signature: undefined FUN_00525bce(void)
 * body: 00525bce-00525c56
 */

void __fastcall FUN_00525bce(int param_1)

{
  undefined4 extraout_ECX;
  float10 fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 3;
  FUN_00538e10(3);
  FUN_00539af0(uVar2);
  if (*(char *)(param_1 + 0xf4) == '\0') {
    FUN_00525d7e();
  }
  uVar2 = 6;
  thunk_FUN_004825b0(6);
  FUN_00539930();
  fVar1 = (float10)FUN_005073f0(uVar2);
  *(float *)(param_1 + 0xf8) = (float)fVar1;
  uVar3 = 0;
  uVar2 = 6;
  thunk_FUN_004825b0(6,0);
  FUN_00539930();
  FUN_005073a0(uVar2,uVar3);
  uVar3 = FUN_0053d5f0();
  uVar2 = extraout_ECX;
  FUN_0053dbd0(uVar3);
  FUN_005049d0(uVar2);
  return;
}


