
/* ==== FUN_00531b11 @ 00531b11 ==== 
 * signature: undefined FUN_00531b11(void)
 * body: 00531b11-00531b9f
 */

void FUN_00531b11(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  
  uVar1 = thunk_FUN_005047d0(param_3);
  uVar5 = extraout_var;
  FUN_00534620(extraout_var);
  iVar2 = FUN_00537cd0();
  if (iVar2 < 1) {
    FUN_00517146(param_1,&DAT_00657eb5);
  }
  else {
    uVar3 = 0;
    FUN_00534620(0);
    uVar3 = FUN_00537cb0(uVar3);
    uVar4 = 2;
    FUN_00537af0(2,uVar5,uVar3,uVar1);
    iVar2 = FUN_00536050(uVar4);
    if (iVar2 == 0) {
      FUN_005319cf(param_1,uVar3);
    }
    else {
      FUN_00531aa6(param_1,uVar3);
    }
  }
  return;
}


