
/* ==== FUN_004f0b40 @ 004f0b40 ==== 
 * signature: undefined FUN_004f0b40(void)
 * body: 004f0b40-004f0dea
 */

void __thiscall
FUN_004f0b40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = param_5;
  *(undefined4 *)(param_1 + 0xac) = 10;
  iVar2 = thunk_FUN_00479a60(0xa4);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004f2920(*(undefined4 *)(*(int *)(param_1 + 0x50) + 0x30));
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xa0) != 0) {
      piVar1 = (int *)(*(int *)(param_1 + 0xa0) + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00401e00();
      }
    }
    uVar4 = param_3;
    uVar5 = param_2;
    *(int *)(param_1 + 0xa0) = iVar3;
    FUN_004f31f0(param_2,param_3);
    FUN_004f2f50(uVar5,uVar4);
    FUN_004f2ac0(uVar5,uVar4);
    FUN_004f3360(uVar5,uVar4);
    FUN_004f3550(uVar5,uVar4);
    FUN_004f3a60(uVar5,uVar4);
    FUN_004f3820(uVar5,uVar4,param_4);
    FUN_004f3690(uVar5,uVar4);
  }
  else {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004f0df0();
    }
    FUN_004f3a90(iVar3);
    FUN_004de6b0(0);
    uVar5 = param_2;
    FUN_004f2ac0(param_2,param_3);
    if (*(int *)(iVar3 + 0x14) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0049f1a0();
    }
    FUN_004f73c0(uVar4);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xa0) != 0) {
      FUN_004efaa0();
    }
    *(int *)(param_1 + 0xa0) = iVar2;
  }
  iVar3 = FUN_004f0900(*(undefined4 *)(param_1 + 0xac));
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0xa8) = iVar3;
  param_3 = FUN_00489760(&param_2,uVar5);
  iVar2 = thunk_FUN_00479a60(0x104);
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005aa440(iVar3);
  }
  FUN_004f3dd0(iVar3,param_3,param_4,0);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0xa4) = iVar3;
  FUN_00475e70();
  FUN_0049e4c0(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0x30));
  FUN_004a02a0(*(undefined4 *)(param_1 + 0xa4),1);
  if (*(int *)(*(int *)(param_1 + 0xa0) + 0x2c) != 0) {
    *(undefined4 *)(param_1 + 0xb8) = 10;
    *(undefined4 *)(param_1 + 0xbc) = 10;
    iVar3 = FUN_004f06f0(10,10,0);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_00401960();
    }
    *(int *)(param_1 + 0xb4) = iVar3;
    uVar5 = FUN_00489760(&param_3,uVar5);
    iVar2 = thunk_FUN_00479a60(0x104);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_005a74e0(iVar3);
    }
    FUN_004f3dd0(iVar3,uVar5,param_4,1);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      FUN_00401960();
    }
    *(int *)(param_1 + 0xb0) = iVar3;
    FUN_00475e70();
    FUN_004a02a0(*(undefined4 *)(param_1 + 0xb0),1);
  }
  return;
}


