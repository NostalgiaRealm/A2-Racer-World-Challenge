
/* ==== FUN_005fdf70 @ 005fdf70 ==== 
 * signature: undefined FUN_005fdf70(void)
 * body: 005fdf70-005fe445
 */

undefined4 * __thiscall FUN_005fdf70(undefined4 *param_1,int param_2)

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
  param_1[8] = DAT_00658938;
  uVar11 = 0x3e99999a;
  param_1[9] = DAT_0065893c;
  param_1[10] = DAT_00658940;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar2 = FUN_004fa7b0(0,0,0x3f800000);
  FUN_0058b230(uVar2,uVar11);
  FUN_004befc0(param_2);
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *param_1 = &PTR_FUN_006146f4;
  iVar3 = thunk_FUN_00479a60(0x1a4);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005997d0();
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (param_1[0x13] != 0) {
    FUN_00401960();
  }
  param_1[0x13] = iVar3;
  *(undefined4 *)(iVar3 + 0x168) = 0;
  *(undefined4 *)(param_1[0x13] + 0x164) = 1;
  *(undefined4 *)(param_1[0x13] + 0x16c) = 1;
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x30);
  pCVar5 = (CRect *)thunk_FUN_00479a60(0x40);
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
  puVar6 = (undefined4 *)thunk_FUN_00479a60(0x20);
  puVar7 = (undefined4 *)thunk_FUN_00479a60(0x30);
  puVar4[3] = DAT_00658938;
  puVar4[4] = DAT_0065893c;
  puVar4[5] = DAT_00658940;
  *puVar4 = puVar4[3];
  puVar4[1] = puVar4[4];
  puVar4[2] = puVar4[5];
  pCVar5 = pCVar10 + 0x30;
  *(undefined4 *)pCVar5 = DAT_006588e0;
  *(undefined4 *)(pCVar10 + 0x34) = DAT_006588e4;
  *(undefined4 *)(pCVar10 + 0x38) = DAT_006588e8;
  *(undefined4 *)(pCVar10 + 0x3c) = DAT_006588ec;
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
  *puVar1 = DAT_00658938;
  puVar7[10] = DAT_0065893c;
  puVar7[0xb] = DAT_00658940;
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
  puVar6[5] = 0x3f800000;
  puVar6[6] = 0x3f800000;
  puVar6[7] = 0;
  iVar3 = thunk_FUN_00479a60(0x104);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005a9250(puVar4,puVar7,pCVar10,puVar6,2);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (param_1[0x14] != 0) {
    FUN_00401960();
  }
  param_1[0x14] = iVar3;
  iVar3 = thunk_FUN_00479a60(0x118);
  if (iVar3 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_0057e1a0();
  }
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (param_1[0x15] != 0) {
    FUN_00401960();
  }
  param_1[0x15] = piVar8;
  (**(code **)(*piVar8 + 0x9c))(param_1[0x14],0);
  iVar3 = FUN_004799e0(0x3c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0059ad00();
  }
  *(undefined4 *)(iVar3 + 0x18) = 0;
  iStack_4 = **(int **)(iVar3 + 0x24);
  if (iStack_4 == 0) {
    iVar9 = thunk_FUN_00479a60(0x18);
    if (iVar9 == 0) {
      iStack_4 = 0;
    }
    else {
      iStack_4 = FUN_0046fec0();
    }
    FUN_00459330(0,&iStack_4);
  }
  *(undefined4 *)(iStack_4 + 0xc) = 1;
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  FUN_0041b0c0(iVar3);
  puVar4 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *(undefined2 *)(puVar4 + 5) = 0;
    *puVar4 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar4[6] = 3;
  }
  *(ushort *)(puVar4 + 5) = *(ushort *)(puVar4 + 5) | 3;
  puVar4[1] = puVar4[1] + 1;
  FUN_0041b0c0(puVar4);
  puVar4 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar4 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar4 + 6) = 0;
    puVar4[7] = 1;
  }
  *(ushort *)(puVar4 + 5) = *(ushort *)(puVar4 + 5) & 0xfe29 | 0x29;
  puVar4[1] = puVar4[1] + 1;
  FUN_0041b0c0(puVar4);
  FUN_00566b50();
  FUN_005668b0(0,1);
  puVar4 = param_1 + 0x17;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  return param_1;
}


