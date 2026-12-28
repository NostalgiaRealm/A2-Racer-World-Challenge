
/* ==== FUN_0053656d @ 0053656d ==== 
 * signature: undefined FUN_0053656d(void)
 * body: 0053656d-0053662d
 */

undefined4 __fastcall FUN_0053656d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 uVar4;
  float fVar5;
  
  FUN_004e1fc0();
  iVar1 = FUN_0053a790();
  if (iVar1 == 0x3ed) {
    uVar2 = FUN_0053682f();
    uVar4 = *(undefined4 *)(param_1 + 0x194);
    FUN_0053a770(uVar4,uVar2);
    FUN_00539910();
    FUN_0053cf20(uVar4,uVar2);
    uVar4 = 2;
    FUN_0053cdf0(2);
    uVar4 = FUN_0053afe0(uVar4);
    fVar3 = (float10)FUN_0053cf40(uVar4);
    fVar5 = (float)fVar3;
    FUN_0053a770(fVar5);
    FUN_00539910();
    FUN_00539b50(fVar5);
    FUN_0051e284();
    FUN_0051ccd4(0);
    uVar4 = 1;
  }
  else if (iVar1 == 3000) {
    FUN_0051ccf2(0);
    FUN_0051e284();
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


