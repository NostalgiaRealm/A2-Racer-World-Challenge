
/* ==== FUN_0053510d @ 0053510d ==== 
 * signature: undefined FUN_0053510d(void)
 * body: 0053510d-00535270
 */

undefined4 FUN_0053510d(void)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined4 extraout_var;
  
  FUN_004e1fc0();
  uVar2 = extraout_var;
  iVar1 = FUN_0053a790();
  if (iVar1 == 0x3ed) {
    uVar4 = 2;
    FUN_0053cb70(2,0x3ed,uVar2);
    uVar2 = FUN_0053afe0(uVar4);
    fVar3 = (float10)FUN_0053cf40(uVar2);
    fVar6 = (float)fVar3;
    fVar5 = fVar6;
    FUN_0053a770(fVar6);
    FUN_00539910();
    FUN_00539ad0(fVar5);
    thunk_FUN_004825b0(fVar6);
    FUN_00539930();
    FUN_005398f0(fVar6);
    uVar2 = 2;
    FUN_0053cb90(2);
    uVar2 = FUN_0053afe0(uVar2);
    fVar3 = (float10)FUN_0053cf40(uVar2);
    fVar6 = (float)fVar3;
    fVar5 = fVar6;
    FUN_0053a770(fVar6);
    FUN_00539910();
    FUN_0053bf60(fVar5);
    thunk_FUN_004825b0(fVar6);
    FUN_00539930();
    FUN_005398d0(fVar6);
    FUN_0051ccd4(0);
    FUN_0051e284();
    uVar2 = 1;
  }
  else if (iVar1 == 3000) {
    FUN_0053a770();
    FUN_00539910();
    fVar3 = (float10)FUN_00538720();
    fVar6 = (float)fVar3;
    thunk_FUN_004825b0(fVar6);
    FUN_00539930();
    FUN_005398f0(fVar6);
    FUN_0053a770();
    FUN_00539910();
    fVar3 = (float10)FUN_0053b000();
    fVar6 = (float)fVar3;
    thunk_FUN_004825b0(fVar6);
    FUN_00539930();
    FUN_005398d0(fVar6);
    FUN_0051ccf2(0);
    FUN_0051e284();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


