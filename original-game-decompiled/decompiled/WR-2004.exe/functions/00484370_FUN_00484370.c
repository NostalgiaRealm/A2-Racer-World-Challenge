
/* ==== FUN_00484370 @ 00484370 ==== 
 * signature: undefined FUN_00484370(void)
 * body: 00484370-004845fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00484370(int param_1)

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
  
  iVar4 = thunk_FUN_00479a60(0x118);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0057e1a0();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0xc) = iVar4;
  iVar4 = thunk_FUN_00479a60(600);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0056bef0();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 8) = iVar4;
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar4 = *(int *)(param_1 + 8);
    fVar2 = _DAT_00631f54;
    if (_DAT_00631f54 < DAT_00631f58 / _DAT_006436ec) {
      fVar2 = DAT_00631f58 / _DAT_006436ec;
    }
    if (fVar2 < _DAT_006436e8) {
      fVar2 = _DAT_006436e8;
    }
    *(undefined4 *)(iVar4 + 0x158) = DAT_00631f44;
    *(undefined4 *)(iVar4 + 0x15c) = DAT_00631f48;
    *(undefined4 *)(iVar4 + 0x160) = DAT_00631f4c;
    uVar3 = DAT_00631f50;
    *(float *)(iVar4 + 0x168) = fVar2;
    *(undefined4 *)(iVar4 + 0x164) = uVar3;
    *(float *)(iVar4 + 0x16c) = DAT_00631f58;
    FUN_0056df90();
  }
  else if (*(int *)(param_1 + 0x6c) == 1) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x9c))(iVar4,0);
    FUN_0041b2e0(*(undefined4 *)(param_1 + 0xc));
    uStack_48 = 0xbf800000;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0xbf800000;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0x3f800000;
    FUN_005ad190(&uStack_30,&uStack_3c,&uStack_48);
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
    if (0.1 < 10.0 / _DAT_006436ec) {
      fVar2 = 10.0 / _DAT_006436ec;
    }
    if (fVar2 < _DAT_006436e8) {
      fVar2 = _DAT_006436e8;
    }
    *(float *)(iVar4 + 0x168) = fVar2;
    *(undefined4 *)(iVar4 + 0x158) = 0x3f000000;
    *(undefined4 *)(iVar4 + 0x15c) = 0xbf000000;
    *(undefined4 *)(iVar4 + 0x160) = 0xbf000000;
    *(undefined4 *)(iVar4 + 0x164) = 0x3f000000;
    *(undefined4 *)(iVar4 + 0x16c) = 0x41200000;
    FUN_0056df90();
    FUN_005668b0(0,1);
  }
  iVar4 = *(int *)(DAT_00655eb0 + 0xc);
  piVar5 = (int *)(*(int *)(param_1 + 8) + 0x1b4);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar6 = (undefined4 *)*piVar5;
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar6)(1);
    }
  }
  *piVar5 = iVar4;
  return;
}


