
/* ==== FUN_004f68c0 @ 004f68c0 ==== 
 * signature: undefined FUN_004f68c0(void)
 * body: 004f68c0-004f6c53
 */

void __fastcall FUN_004f68c0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  CRect *pCVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar12;
  int iVar13;
  uint uVar14;
  CRect *local_1c;
  int local_18;
  
  iVar2 = *(int *)(param_1 + 0xb4);
  uVar14 = *(uint *)(param_1 + 0xb8);
  iVar9 = iVar2 * 2 + 2;
  iVar13 = (uVar14 + 1) * iVar2;
  uVar4 = thunk_FUN_00479a60(iVar2 * 0xc);
  *(undefined4 *)(param_1 + 0xdc) = uVar4;
  uVar4 = thunk_FUN_00479a60(iVar13 * 0xc);
  pCVar5 = (CRect *)thunk_FUN_00479a60(iVar13 * 0x10);
  if (pCVar5 == (CRect *)0x0) {
    local_1c = (CRect *)0x0;
    pCVar5 = local_1c;
  }
  else {
    local_1c = pCVar5;
    local_18 = iVar13;
    if (-1 < iVar13 + -1) {
      do {
        CRect::CRect(local_1c,0,0,0,0);
        local_18 = local_18 + -1;
        local_1c = local_1c + 0x10;
      } while (local_18 != 0);
    }
  }
  local_1c = pCVar5;
  uVar6 = thunk_FUN_00479a60(iVar13 * 8);
  puVar7 = (undefined4 *)thunk_FUN_00479a60(uVar14 * 2);
  uVar8 = thunk_FUN_00479a60(iVar9 * uVar14 * 2);
  if (0 < (int)uVar14) {
    uVar3 = (undefined2)iVar9;
    puVar10 = puVar7;
    for (uVar11 = uVar14 >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
      *puVar10 = CONCAT22(uVar3,uVar3);
      puVar10 = puVar10 + 1;
    }
    for (uVar11 = (uint)((uVar14 & 1) != 0); uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined2 *)puVar10 = uVar3;
      puVar10 = (undefined4 *)((int)puVar10 + 2);
    }
  }
  iVar9 = thunk_FUN_00479a60(0x104);
  if (iVar9 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = FUN_005aa3b0(iVar13,uVar4,0,local_1c,uVar6,iVar2 * 2 * uVar14,uVar14,puVar7,uVar8);
  }
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0xac) = iVar9;
  iVar9 = *(int *)(param_1 + 0x98);
  if (iVar9 == 0) {
    puVar7 = (undefined4 *)FUN_004799e0(0x20);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      FUN_00407b90();
      *puVar7 = &PTR_FUN_006088a8;
      puVar7[6] = 0;
      puVar7[7] = 1;
      puVar7[1] = puVar7[1] + 1;
    }
    puVar7[6] = 1;
    puVar7[7] = 0;
    puVar10 = (undefined4 *)FUN_004799e0(0x20);
    if (puVar10 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      FUN_00407b90();
      *puVar10 = &PTR_FUN_00608870;
      FUN_0045e3b0(0,0);
      FUN_00407b60(6,0xf,1);
      FUN_00407b60(7,0xf,5);
      FUN_0045e3b0(0,9);
      FUN_00407b60(0,7,10);
      *(undefined1 *)(puVar10 + 6) = 0;
      puVar10[7] = 1;
      puVar10[1] = puVar10[1] + 1;
    }
    FUN_0045e3b0(1,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    uVar4 = extraout_ECX;
    FUN_0041b5b0(puVar7);
    FUN_0041b0c0(uVar4);
    uVar4 = extraout_ECX_00;
    FUN_0041b5b0(puVar10);
    FUN_0041b0c0(uVar4);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_00401960();
    }
    FUN_00401960();
  }
  else {
    uVar14 = 0;
    if (*(int *)(iVar9 + 0xf0) != 0) {
      do {
        iVar9 = *(int *)(*(int *)(iVar9 + 0xe8) + uVar14 * 4);
        if (iVar9 != 0) {
          FUN_0048a1a0(iVar9,*(undefined4 *)(param_1 + 0xac));
        }
        iVar9 = *(int *)(param_1 + 0x98);
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(iVar9 + 0xf0));
    }
  }
  puVar7 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar7 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar7[6] = 3;
    puVar7[1] = puVar7[1] + 1;
  }
  *(byte *)(puVar7 + 5) = *(byte *)(puVar7 + 5) & 0xfc;
  puVar7[1] = puVar7[1] + 1;
  FUN_0041b0c0(puVar7);
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)(param_1 + 0x6c);
  }
  (**(code **)(*piVar12 + 0x9c))(*(undefined4 *)(param_1 + 0xac),0);
  FUN_00566ed0();
  FUN_00566b50();
  (**(code **)(**(int **)(param_1 + 0xac) + 0x60))(0xbf800000,1);
  pbVar1 = (byte *)(*(int *)(param_1 + 0xac) + 0x14);
  *pbVar1 = *pbVar1 | 1;
  piVar12 = puVar7 + 1;
  *piVar12 = *piVar12 + -1;
  if (*piVar12 == 0) {
    (**(code **)*puVar7)(1);
  }
  return;
}


