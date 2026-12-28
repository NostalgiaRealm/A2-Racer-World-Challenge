
/* ==== FUN_004fb240 @ 004fb240 ==== 
 * signature: undefined FUN_004fb240(void)
 * body: 004fb240-004fb60d
 */

void __fastcall FUN_004fb240(int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar10;
  int iVar11;
  CRect *this;
  uint uVar12;
  int local_1c;
  CRect *local_18;
  int local_14;
  
  iVar2 = *(int *)(param_1 + 0xb4);
  iVar7 = iVar2 * 2 + 2;
  uVar12 = *(uint *)(param_1 + 0xb8);
  iVar11 = (uVar12 + 1) * iVar2;
  iVar4 = FUN_00423d90(iVar2 * 0xc);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  *(int *)(param_1 + 0xdc) = iVar4;
  local_14 = FUN_00423d90(iVar11 * 0xc);
  if (local_14 == 0) {
    local_14 = 0;
  }
  local_18 = (CRect *)FUN_00423d90(iVar11 * 0x10);
  if (local_18 == (CRect *)0x0) {
    local_18 = (CRect *)0x0;
  }
  else {
    this = local_18;
    local_1c = iVar11;
    if (-1 < iVar11 + -1) {
      do {
        CRect::CRect(this,0,0,0,0);
        local_1c = local_1c + -1;
        this = this + 0x10;
      } while (local_1c != 0);
    }
  }
  local_1c = FUN_00423d90(iVar11 * 8);
  if (local_1c == 0) {
    local_1c = 0;
  }
  puVar5 = (undefined4 *)FUN_00423d90(uVar12 * 2);
  uVar6 = FUN_00423d90(iVar7 * uVar12 * 2);
  if (0 < (int)uVar12) {
    uVar3 = (undefined2)iVar7;
    puVar8 = puVar5;
    for (uVar9 = uVar12 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar8 = CONCAT22(uVar3,uVar3);
      puVar8 = puVar8 + 1;
    }
    for (uVar9 = (uint)((uVar12 & 1) != 0); uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined2 *)puVar8 = uVar3;
      puVar8 = (undefined4 *)((int)puVar8 + 2);
    }
  }
  iVar7 = FUN_00423d90(0x104);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_005b1c00(iVar11,local_14,0,local_18,local_1c,iVar2 * 2 * uVar12,uVar12,puVar5,uVar6)
    ;
  }
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0xac) = iVar7;
  iVar7 = *(int *)(param_1 + 0x98);
  if (iVar7 == 0) {
    puVar5 = (undefined4 *)FUN_0047bb40(0x20);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_00407c90();
      *puVar5 = &PTR_FUN_006148a0;
      puVar5[6] = 0;
      puVar5[7] = 1;
      puVar5[1] = puVar5[1] + 1;
    }
    puVar5[6] = 1;
    puVar5[7] = 0;
    puVar8 = (undefined4 *)FUN_0047bb40(0x20);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      FUN_00407c90();
      *puVar8 = &PTR_FUN_00614868;
      FUN_00407c60(0,0);
      FUN_00407c30(6,0xf,1);
      FUN_00407c30(7,0xf,5);
      FUN_00407c60(0,9);
      FUN_00407c30(0,7,10);
      *(undefined1 *)(puVar8 + 6) = 0;
      puVar8[7] = 1;
      puVar8[1] = puVar8[1] + 1;
    }
    FUN_00407c60(1,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    uVar6 = extraout_ECX;
    FUN_0041b670(puVar5);
    FUN_0041b6b0(uVar6);
    uVar6 = extraout_ECX_00;
    FUN_0041b670(puVar8);
    FUN_0041b6b0(uVar6);
    if (puVar8 != (undefined4 *)0x0) {
      FUN_004019a0();
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_004019a0();
    }
  }
  else {
    uVar12 = 0;
    if (*(int *)(iVar7 + 0xf0) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(iVar7 + 0xe8) + uVar12 * 4);
        if (iVar7 != 0) {
          FUN_0048c410(iVar7,*(undefined4 *)(param_1 + 0xac));
        }
        iVar7 = *(int *)(param_1 + 0x98);
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)(iVar7 + 0xf0));
    }
  }
  puVar5 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar5 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    puVar5[6] = 3;
    puVar5[1] = puVar5[1] + 1;
  }
  *(ushort *)(puVar5 + 5) = *(ushort *)(puVar5 + 5) & 0xfffc;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  FUN_0041b6b0(puVar5);
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = *(int **)(param_1 + 0x6c);
  }
  (**(code **)(*piVar10 + 0x9c))(*(undefined4 *)(param_1 + 0xac),0);
  FUN_0056c5a0();
  FUN_0056c210();
  (**(code **)(**(int **)(param_1 + 0xac) + 0x60))(0xbf800000,1);
  pbVar1 = (byte *)(*(int *)(param_1 + 0xac) + 0x14);
  *pbVar1 = *pbVar1 | 1;
  if (puVar5 != (undefined4 *)0x0) {
    piVar10 = puVar5 + 1;
    *piVar10 = *piVar10 + -1;
    if (*piVar10 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  return;
}


