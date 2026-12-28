
/* ==== FUN_00442812 @ 00442812 ==== 
 * signature: undefined __register FUN_00442812(int param_1, LPCSTR param_2, LPCSTR param_3, UINT param_4)
 * body: 00442812-00442813
 */

void FUN_00442812(int param_1,LPCSTR param_2,LPCSTR param_3,UINT param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  tagRECT tStack_54;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  HWND pHStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_8 = param_1;
  pHStack_10 = GetActiveWindow();
  iStack_18 = (**(code **)PTR_DAT_00449be8)();
  iStack_1c = (**(code **)PTR_DAT_00449be8)();
  if (iStack_18 != iStack_1c) {
    uStack_44 = 0x28;
    (**(code **)PTR_DAT_00449b44)();
    GetWindowRect(*(HWND *)(iStack_8 + 0x24),&tStack_54);
    iVar2 = iStack_34 - iStack_3c >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((iStack_34 - iStack_3c & 1U) != 0);
    }
    iVar3 = iStack_38 - iStack_40 >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((iStack_38 - iStack_40 & 1U) != 0);
    }
    SetWindowPos(*(HWND *)(iStack_8 + 0x24),(HWND)0x0,iVar3 + iStack_40,iVar2 + iStack_3c,0,0,0x1d);
  }
  puStack_14 = (undefined4 *)FUN_00439bdc(0);
  uVar1 = FUN_0044186c(iStack_8);
  if ((char)uVar1 != '\0') {
    param_4 = param_4 | 0x100000;
  }
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff84;
  iStack_c = MessageBoxA(*(HWND *)(iStack_8 + 0x24),param_2,param_3,param_4);
  *in_FS_OFFSET = uVar1;
  if (iStack_18 != iStack_1c) {
    iVar2 = tStack_54.bottom - tStack_54.top >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((tStack_54.bottom - tStack_54.top & 1U) != 0);
    }
    iVar3 = tStack_54.right - tStack_54.left >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((tStack_54.right - tStack_54.left & 1U) != 0);
    }
    SetWindowPos(*(HWND *)(iStack_8 + 0x24),(HWND)0x0,iVar3 + tStack_54.left,iVar2 + tStack_54.top,0
                 ,0,0x1d);
  }
  FUN_00439c90(puStack_14);
  SetActiveWindow(pHStack_10);
  return;
}


