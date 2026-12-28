
/* ==== FUN_004f5360 @ 004f5360 ==== 
 * signature: undefined FUN_004f5360(void)
 * body: 004f5360-004f5612
 */

void __thiscall
FUN_004f5360(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = param_5;
  *(undefined4 *)(param_1 + 0xac) = 10;
  if (param_5 == 0) {
    iVar2 = FUN_00423d90(0xa4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004f71e0(*(undefined4 *)(*(int *)(param_1 + 0x50) + 0x30));
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xa0) != 0) {
      piVar1 = (int *)(*(int *)(param_1 + 0xa0) + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
    uVar3 = param_3;
    uVar5 = param_2;
    *(int *)(param_1 + 0xa0) = iVar2;
    FUN_004f7b40(param_2,param_3);
    FUN_004f78a0(uVar5,uVar3);
    FUN_004f7380(uVar5,uVar3);
    FUN_004f7cb0(uVar5,uVar3);
    FUN_004f7ea0(uVar5,uVar3);
    FUN_004f83c0(uVar5,uVar3);
    FUN_004f8180(uVar5,uVar3,param_4);
    FUN_004f7ff0(uVar5,uVar3);
  }
  else {
    iVar4 = FUN_00423d90(0xa4);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004f5620();
    }
    FUN_004f83f0(iVar2);
    FUN_004fc460(0);
    uVar5 = param_2;
    FUN_004f7380(param_2,param_3);
    if (*(int *)(iVar2 + 0x14) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_004a1530();
    }
    FUN_004fbe10(uVar3);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xa0) != 0) {
      FUN_004f4260();
    }
    *(int *)(param_1 + 0xa0) = iVar4;
  }
  iVar2 = FUN_004f5100(*(undefined4 *)(param_1 + 0xac));
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0xa8) = iVar2;
  param_3 = FUN_0048b9d0(&param_2,uVar5);
  iVar4 = FUN_00423d90(0x104);
  if (iVar4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_005b1c90(iVar2);
  }
  FUN_004f8730(iVar2,param_3,param_4,0);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0xa4) = iVar2;
  FUN_004780a0();
  FUN_004a07e0(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0x30));
  FUN_004a26f0(*(undefined4 *)(param_1 + 0xa4),1);
  if (*(int *)(*(int *)(param_1 + 0xa0) + 0x2c) != 0) {
    *(undefined4 *)(param_1 + 0xb8) = 10;
    *(undefined4 *)(param_1 + 0xbc) = 10;
    iVar2 = FUN_004f4ed0(10,10,0);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 0xb4) = iVar2;
    uVar5 = FUN_0048b9d0(&param_3,uVar5);
    iVar4 = FUN_00423d90(0x104);
    if (iVar4 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_005aece0(iVar2);
    }
    FUN_004f8730(iVar2,uVar5,param_4,1);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 0xb0) = iVar2;
    FUN_004780a0();
    FUN_004a26f0(*(undefined4 *)(param_1 + 0xb0),1);
  }
  return;
}


