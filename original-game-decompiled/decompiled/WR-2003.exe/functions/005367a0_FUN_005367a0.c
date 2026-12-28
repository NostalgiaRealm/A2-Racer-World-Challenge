
/* ==== FUN_005367a0 @ 005367a0 ==== 
 * signature: undefined FUN_005367a0(void)
 * body: 005367a0-0053682e
 */

void FUN_005367a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  
  uVar1 = FUN_005093c0(param_3);
  uVar5 = extraout_var;
  FUN_00538e80(extraout_var);
  iVar2 = FUN_0053d350();
  if (iVar2 < 1) {
    FUN_0051bdd9(param_1,&DAT_006664f8);
  }
  else {
    uVar3 = 0;
    FUN_00538e80(0);
    uVar3 = FUN_0053cf60(uVar3);
    uVar4 = 2;
    FUN_0053af40(2,uVar5,uVar3,uVar1);
    iVar2 = FUN_0053afe0(uVar4);
    if (iVar2 == 0) {
      FUN_0053665e(param_1,uVar3);
    }
    else {
      FUN_00536735(param_1,uVar3);
    }
  }
  return;
}


