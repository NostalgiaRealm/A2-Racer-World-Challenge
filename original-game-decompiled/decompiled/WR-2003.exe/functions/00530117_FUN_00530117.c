
/* ==== FUN_00530117 @ 00530117 ==== 
 * signature: undefined FUN_00530117(void)
 * body: 00530117-00530220
 */

void __fastcall FUN_00530117(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  FUN_0053a770(param_1);
  FUN_00539910();
  fVar3 = (float10)FUN_00538720();
  uVar1 = FUN_0053ce50((float)fVar3);
  FUN_0053bf00(uVar1);
  FUN_0053af80(uVar1);
  FUN_0053a770();
  FUN_00539910();
  fVar3 = (float10)FUN_0053b000();
  uVar1 = FUN_0053ce50((float)fVar3);
  FUN_0053bf20(uVar1);
  FUN_0053af80(uVar1);
  FUN_0053a770();
  FUN_00539910();
  fVar3 = (float10)FUN_00538720();
  fVar4 = (float)fVar3;
  thunk_FUN_004825b0(fVar4);
  FUN_00539930();
  FUN_005398f0(fVar4);
  FUN_0053a770();
  FUN_00539910();
  fVar3 = (float10)FUN_0053b000();
  fVar4 = (float)fVar3;
  thunk_FUN_004825b0(fVar4);
  FUN_00539930();
  FUN_005398d0(fVar4);
  FUN_0053a930();
  iVar2 = FUN_0053a400();
  if (iVar2 == 0) {
    uVar1 = FUN_0053bf40(0xc1f);
    FUN_0051bd96(uVar1);
  }
  else {
    uVar1 = FUN_0053bf40(0xc20);
    FUN_0051bd96(uVar1);
  }
  return;
}


