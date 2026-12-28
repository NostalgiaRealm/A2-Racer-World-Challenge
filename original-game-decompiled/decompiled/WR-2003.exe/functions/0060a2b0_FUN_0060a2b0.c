
/* ==== FUN_0060a2b0 @ 0060a2b0 ==== 
 * signature: undefined FUN_0060a2b0(void)
 * body: 0060a2b0-0060a784
 */

undefined4 * __thiscall FUN_0060a2b0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  CRect *pCVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  CRect *pCVar10;
  CRect *this;
  undefined4 uVar11;
  int iStack_4;
  
  param_1[3] = 0x3f99999a;
  param_1[4] = 0x3f99999a;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = DAT_00666fb8;
  uVar11 = 0x3e99999a;
  param_1[9] = DAT_00666fbc;
  param_1[10] = DAT_00666fc0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar2 = FUN_0040e7d0(0,0,0x3f800000);
  FUN_00591e90(uVar2,uVar11);
  FUN_004c2960(param_2);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *param_1 = &PTR_FUN_006205cc;
  iVar3 = FUN_00423d90(0x1a4);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005a0850();
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (param_1[0x13] != 0) {
    FUN_004019a0();
  }
  param_1[0x13] = iVar3;
  *(undefined4 *)(iVar3 + 0x168) = 0;
  *(undefined4 *)(param_1[0x13] + 0x164) = 1;
  *(undefined4 *)(param_1[0x13] + 0x16c) = 1;
  puVar4 = (undefined4 *)FUN_00423d90(0x30);
  pCVar5 = (CRect *)FUN_00423d90(0x40);
  pCVar10 = (CRect *)0x0;
  if (pCVar5 != (CRect *)0x0) {
    param_2 = 4;
    this = pCVar5;
    do {
      CRect::CRect(this,0,0,0,0);
      this = this + 0x10;
      param_2 = param_2 + -1;
      pCVar10 = pCVar5;
    } while (param_2 != 0);
  }
  puVar6 = (undefined4 *)FUN_00423d90(0x20);
  puVar7 = (undefined4 *)FUN_00423d90(0x30);
  puVar4[3] = DAT_00666fb8;
  puVar4[4] = DAT_00666fbc;
  puVar4[5] = DAT_00666fc0;
  *puVar4 = puVar4[3];
  puVar4[1] = puVar4[4];
  puVar4[2] = puVar4[5];
  pCVar5 = pCVar10 + 0x30;
  *(undefined4 *)pCVar5 = DAT_00666f58;
  *(undefined4 *)(pCVar10 + 0x34) = DAT_00666f5c;
  *(undefined4 *)(pCVar10 + 0x38) = DAT_00666f60;
  *(undefined4 *)(pCVar10 + 0x3c) = DAT_00666f64;
  *(undefined4 *)(pCVar10 + 0x20) = *(undefined4 *)pCVar5;
  *(undefined4 *)(pCVar10 + 0x24) = *(undefined4 *)(pCVar10 + 0x34);
  *(undefined4 *)(pCVar10 + 0x28) = *(undefined4 *)(pCVar10 + 0x38);
  *(undefined4 *)(pCVar10 + 0x2c) = *(undefined4 *)(pCVar10 + 0x3c);
  *(undefined4 *)(pCVar10 + 0x10) = *(undefined4 *)pCVar5;
  *(undefined4 *)(pCVar10 + 0x14) = *(undefined4 *)(pCVar10 + 0x34);
  *(undefined4 *)(pCVar10 + 0x18) = *(undefined4 *)(pCVar10 + 0x38);
  *(undefined4 *)(pCVar10 + 0x1c) = *(undefined4 *)(pCVar10 + 0x3c);
  *(undefined4 *)pCVar10 = *(undefined4 *)pCVar5;
  *(undefined4 *)(pCVar10 + 4) = *(undefined4 *)(pCVar10 + 0x34);
  *(undefined4 *)(pCVar10 + 8) = *(undefined4 *)(pCVar10 + 0x38);
  *(undefined4 *)(pCVar10 + 0xc) = *(undefined4 *)(pCVar10 + 0x3c);
  puVar1 = puVar7 + 9;
  *puVar1 = DAT_00666fb8;
  puVar7[10] = DAT_00666fbc;
  puVar7[0xb] = DAT_00666fc0;
  puVar7[6] = *puVar1;
  puVar7[7] = puVar7[10];
  puVar7[8] = puVar7[0xb];
  puVar7[3] = *puVar1;
  puVar7[4] = puVar7[10];
  puVar7[5] = puVar7[0xb];
  *puVar7 = *puVar1;
  puVar7[1] = puVar7[10];
  puVar7[2] = puVar7[0xb];
  *puVar6 = 0;
  puVar6[1] = 0x3f800000;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0x3f800000;
  puVar6[6] = 0x3f800000;
  puVar6[5] = 0x3f800000;
  puVar6[7] = 0;
  iVar3 = FUN_00423d90(0x104);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005b0ab0(puVar4,puVar7,pCVar10,puVar6,2);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (param_1[0x14] != 0) {
    FUN_004019a0();
  }
  param_1[0x14] = iVar3;
  iVar3 = FUN_00423d90(0x118);
  if (iVar3 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_00583ce0();
  }
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (param_1[0x15] != 0) {
    FUN_004019a0();
  }
  param_1[0x15] = piVar8;
  (**(code **)(*piVar8 + 0x9c))(param_1[0x14],0);
  iVar3 = FUN_0047bb40(0x3c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005a1dc0();
  }
  *(undefined4 *)(iVar3 + 0x18) = 0;
  iStack_4 = **(int **)(iVar3 + 0x24);
  if (iStack_4 == 0) {
    iVar9 = FUN_00423d90(0x18);
    if (iVar9 == 0) {
      iStack_4 = 0;
    }
    else {
      iStack_4 = FUN_00471d80();
    }
    FUN_0045ba20(0,&iStack_4);
  }
  *(undefined4 *)(iStack_4 + 0xc) = 1;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  FUN_0041b6b0(iVar3);
  puVar4 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *(undefined2 *)(puVar4 + 5) = 0;
    *puVar4 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    puVar4[6] = 3;
  }
  *(ushort *)(puVar4 + 5) = *(ushort *)(puVar4 + 5) | 3;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  FUN_0041b6b0(puVar4);
  puVar4 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar4 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar4 + 6) = 0;
    puVar4[7] = 1;
  }
  *(ushort *)(puVar4 + 5) = *(ushort *)(puVar4 + 5) & 0xfe29 | 0x29;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  FUN_0041b6b0(puVar4);
  FUN_0056c210();
  FUN_0056bf90(0,1);
  puVar4 = param_1 + 0x17;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  return param_1;
}


