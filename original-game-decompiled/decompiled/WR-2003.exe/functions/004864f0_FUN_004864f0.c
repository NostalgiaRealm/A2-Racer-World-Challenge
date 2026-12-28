
/* ==== FUN_004864f0 @ 004864f0 ==== 
 * signature: undefined FUN_004864f0(void)
 * body: 004864f0-0048677e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004864f0(int param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [9];
  
  iVar4 = FUN_00423d90(0x118);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00583ce0();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0xc) = iVar4;
  iVar4 = FUN_00423d90(600);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00571370();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 8) = iVar4;
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar4 = *(int *)(param_1 + 8);
    fVar2 = _DAT_00640240;
    if (_DAT_00640240 < DAT_00640244 / _DAT_00651d00) {
      fVar2 = DAT_00640244 / _DAT_00651d00;
    }
    if (fVar2 < _DAT_00651cfc) {
      fVar2 = _DAT_00651cfc;
    }
    *(undefined4 *)(iVar4 + 0x158) = DAT_00640230;
    *(undefined4 *)(iVar4 + 0x15c) = DAT_00640234;
    *(undefined4 *)(iVar4 + 0x160) = DAT_00640238;
    uVar3 = DAT_0064023c;
    *(float *)(iVar4 + 0x168) = fVar2;
    *(undefined4 *)(iVar4 + 0x164) = uVar3;
    *(float *)(iVar4 + 0x16c) = DAT_00640244;
    FUN_005734f0();
  }
  else if (*(int *)(param_1 + 0x6c) == 1) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x9c))(iVar4,0);
    FUN_0041b740(*(undefined4 *)(param_1 + 0xc));
    uStack_48 = 0xbf800000;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0xbf800000;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0x3f800000;
    FUN_005b4c00(&uStack_30,&uStack_3c,&uStack_48);
    puVar6 = auStack_24;
    puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + 0x2c);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar4 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x50) = 0x3f000000;
    *(undefined4 *)(iVar4 + 0x54) = 0x3f000000;
    *(undefined4 *)(iVar4 + 0x58) = 0xbf800000;
    iVar4 = *(int *)(param_1 + 8);
    fVar2 = 0.1;
    if (0.1 < 10.0 / _DAT_00651d00) {
      fVar2 = 10.0 / _DAT_00651d00;
    }
    if (fVar2 < _DAT_00651cfc) {
      fVar2 = _DAT_00651cfc;
    }
    *(float *)(iVar4 + 0x168) = fVar2;
    *(undefined4 *)(iVar4 + 0x158) = 0x3f000000;
    *(undefined4 *)(iVar4 + 0x15c) = 0xbf000000;
    *(undefined4 *)(iVar4 + 0x160) = 0xbf000000;
    *(undefined4 *)(iVar4 + 0x164) = 0x3f000000;
    *(undefined4 *)(iVar4 + 0x16c) = 0x41200000;
    FUN_005734f0();
    FUN_0056bf90(0,1);
  }
  iVar4 = *(int *)(DAT_006643b0 + 0xc);
  piVar5 = (int *)(*(int *)(param_1 + 8) + 0x1b4);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar6 = (undefined4 *)*piVar5;
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
      (**(code **)*puVar6)(1);
    }
  }
  *piVar5 = iVar4;
  return;
}


