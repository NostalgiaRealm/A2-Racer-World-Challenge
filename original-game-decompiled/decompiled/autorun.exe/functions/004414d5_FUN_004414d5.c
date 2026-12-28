
/* ==== FUN_004414d5 @ 004414d5 ==== 
 * signature: undefined __register FUN_004414d5(int param_1)
 * body: 004414d5-004414d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004414d5(int param_1)

{
  ATOM AVar1;
  undefined1 *puVar2;
  BOOL BVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  LPCSTR pCVar7;
  undefined4 uVar8;
  LPARAM lParam;
  LONG dwNewLong;
  undefined4 *in_FS_OFFSET;
  LPVOID pvVar9;
  HINSTANCE pHVar10;
  HMENU pHVar11;
  HWND pHVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 *puStack_30;
  tagWNDCLASSA tStack_2c;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  puStack_30 = (undefined4 *)0x0;
  pcStack_3c = thunk_FUN_00403480;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  if ((*(char *)(param_1 + 0x94) == '\0') && (*PTR_DAT_00449ccc == '\0')) {
    puVar2 = FUN_00439e80();
    *(undefined1 **)(param_1 + 0x34) = puVar2;
    BVar3 = GetClassInfoA(DAT_0044a4d8,PTR_s_TApplication_00449980,&tStack_2c);
    if (BVar3 == 0) {
      _DAT_0044996c = DAT_0044a4d8;
      AVar1 = RegisterClassA((WNDCLASSA *)&DAT_0044995c);
      if (AVar1 == 0) {
        FUN_004052c8((undefined4 *)PTR_PTR_00449ac4,(int *)&puStack_30);
        piVar4 = FUN_0040aa68((int *)&DAT_0040da68,'\x01',puStack_30);
        FUN_004034b8(piVar4);
      }
    }
    iVar15 = 0;
    (**(code **)PTR_DAT_00449b6c)();
    uVar5 = (**(code **)PTR_DAT_00449b6c)();
    iVar6 = (int)uVar5 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((uVar5 & 1) != 0);
    }
    iVar14 = 0;
    iVar13 = 0;
    pHVar12 = (HWND)0x0;
    pHVar11 = (HMENU)0x0;
    pvVar9 = (LPVOID)0x0;
    pHVar10 = DAT_0044a4d8;
    pCVar7 = FUN_00403e2c(*(undefined **)(param_1 + 0x7c));
    uVar8 = FUN_00406a60(PTR_s_TApplication_00449980,pCVar7,0x84ca0000,pvVar9,pHVar10,pHVar11,
                         pHVar12,iVar13,iVar14,iVar6,iVar15);
    *(undefined4 *)(param_1 + 0x24) = uVar8;
    FUN_004039e8((int *)(param_1 + 0x7c));
    *(undefined1 *)(param_1 + 0x94) = 1;
    SetWindowLongA(*(HWND *)(param_1 + 0x24),-4,*(LONG *)(param_1 + 0x34));
    if (*PTR_DAT_00449bd8 != '\0') {
      lParam = FUN_00442010(param_1);
      SendMessageA(*(HWND *)(param_1 + 0x24),0x80,1,lParam);
      dwNewLong = FUN_00442010(param_1);
      SetClassLongA(*(HWND *)(param_1 + 0x24),-0xe,dwNewLong);
    }
    pHVar11 = GetSystemMenu(*(HWND *)(param_1 + 0x24),0);
    DeleteMenu(pHVar11,0xf030,0);
    DeleteMenu(pHVar11,0xf000,0);
    if (*PTR_DAT_00449bd8 != '\0') {
      DeleteMenu(pHVar11,0xf010,0);
    }
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_00441670;
  pcStack_3c = (code *)0x441668;
  FUN_004039e8((int *)&puStack_30);
  return;
}


