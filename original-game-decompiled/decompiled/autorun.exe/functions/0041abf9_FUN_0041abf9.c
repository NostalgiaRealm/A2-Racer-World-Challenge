
/* ==== FUN_0041abf9 @ 0041abf9 ==== 
 * signature: undefined4 __register FUN_0041abf9(HBITMAP param_1, undefined4 param_2, HPALETTE param_3, undefined4 param_4, int param_5)
 * body: 0041abf9-0041abfb
 */

undefined4
FUN_0041abf9(HBITMAP param_1,undefined4 param_2,HPALETTE param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  HDC pHVar2;
  HBITMAP pHVar3;
  undefined4 uVar4;
  int iVar5;
  UINT UVar6;
  uint uVar7;
  DWORD *pDVar8;
  LPBITMAPINFO ptVar9;
  undefined4 *in_FS_OFFSET;
  byte bVar10;
  undefined1 auStack_8c [4];
  int iStack_88;
  int iStack_84;
  int iStack_78;
  int iStack_74;
  LPVOID pvStack_2c;
  LPBITMAPINFO ptStack_28;
  HDC pHStack_20;
  HDC pHStack_1c;
  HGDIOBJ pvStack_18;
  int iStack_14;
  HPALETTE pHStack_10;
  undefined4 uStack_c;
  HBITMAP pHStack_8;
  
  bVar10 = 0;
  iStack_14 = 0;
  if (((*(int *)(param_5 + 0x18) != 0) &&
      ((*(int *)(param_5 + 0x1c) == 0 || (*(int *)(param_5 + 0x20) == 0)))) ||
     ((*(int *)(param_5 + 0x18) == 0 &&
      ((*(int *)(param_5 + 4) == 0 || (*(int *)(param_5 + 8) == 0)))))) {
    return 0;
  }
  pHStack_10 = param_3;
  uStack_c = param_2;
  pHStack_8 = param_1;
  FUN_0041a7b8((int)param_1);
  iStack_74 = 0;
  if (pHStack_8 != (HBITMAP)0x0) {
    iVar1 = GetObjectA(pHStack_8,0x54,auStack_8c);
    if (iVar1 < 0x18) {
      FUN_004178f4();
    }
  }
  pHVar2 = GetDC((HWND)0x0);
  pHStack_1c = (HDC)FUN_00417a14((int)pHVar2);
  pHVar2 = CreateCompatibleDC(pHStack_1c);
  pHStack_20 = (HDC)FUN_00417a14((int)pHVar2);
  *in_FS_OFFSET = &stack0xffffff4c;
  if (*(uint *)(param_5 + 0x18) < 0x28) {
    if ((*(ushort *)(param_5 + 0x10) | *(ushort *)(param_5 + 0x12)) == 1) {
      pHVar3 = CreateBitmap(*(int *)(param_5 + 4),*(int *)(param_5 + 8),1,1,(void *)0x0);
      iStack_14 = FUN_00417a14((int)pHVar3);
      uVar4 = FUN_0041af55();
      return uVar4;
    }
    pHVar3 = CreateCompatibleBitmap(pHStack_1c,*(int *)(param_5 + 4),*(int *)(param_5 + 8));
    iStack_14 = FUN_00417a14((int)pHVar3);
    uVar4 = FUN_0041af55();
    return uVar4;
  }
  ptStack_28 = (LPBITMAPINFO)FUN_004026b8(0x42c);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff40;
  *(undefined4 *)(param_5 + 0x18) = 0x28;
  *(undefined2 *)(param_5 + 0x24) = 1;
  if (*(short *)(param_5 + 0x26) == 0) {
    iVar1 = GetDeviceCaps(pHStack_1c,0xc);
    iVar5 = GetDeviceCaps(pHStack_1c,0xe);
    *(short *)(param_5 + 0x26) = (short)iVar1 * (short)iVar5;
  }
  pDVar8 = (DWORD *)(param_5 + 0x18);
  ptVar9 = ptStack_28;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    (ptVar9->bmiHeader).biSize = *pDVar8;
    pDVar8 = pDVar8 + (uint)bVar10 * -2 + 1;
    ptVar9 = (LPBITMAPINFO)((int)ptVar9 + (uint)bVar10 * -8 + 4);
  }
  *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_5 + 0x1c);
  *(undefined4 *)(param_5 + 8) = *(undefined4 *)(param_5 + 0x20);
  if (*(ushort *)(param_5 + 0x26) < 9) {
    if ((*(short *)(param_5 + 0x26) == 1) && (iStack_78 == 0)) {
      ptStack_28->bmiColors[0].rgbBlue = '\0';
      ptStack_28->bmiColors[0].rgbGreen = '\0';
      ptStack_28->bmiColors[0].rgbRed = '\0';
      ptStack_28->bmiColors[0].rgbReserved = '\0';
      ptStack_28[1].bmiHeader.biSize = 0xffffff;
    }
    else if (pHStack_10 == (HPALETTE)0x0) {
      if (pHStack_8 != (HBITMAP)0x0) {
        pvStack_18 = SelectObject(pHStack_20,pHStack_8);
        if ((iStack_74 == 0) || (iStack_78 == 0)) {
          uVar7 = (int)*(uint *)(param_5 + 0x20) >> 0x1f;
          GetDIBits(pHStack_20,pHStack_8,0,(*(uint *)(param_5 + 0x20) ^ uVar7) - uVar7,(LPVOID)0x0,
                    ptStack_28,0);
        }
        else {
          UVar6 = GetDIBColorTable(pHStack_20,0,0x100,ptStack_28->bmiColors);
          *(UINT *)(param_5 + 0x38) = UVar6;
        }
        SelectObject(pHStack_20,pvStack_18);
      }
    }
    else {
      FUN_004181a8(pHStack_10,(LPPALETTEENTRY)ptStack_28->bmiColors,0xff);
    }
  }
  else if (((*(short *)(param_5 + 0x26) == 0x10) || (*(short *)(param_5 + 0x26) == 0x20)) &&
          ((*(byte *)(param_5 + 0x28) & 3) != 0)) {
    FUN_0041abb0(param_5);
    FUN_004027d0((undefined4 *)(param_5 + 0x40),ptStack_28->bmiColors,0xc);
  }
  pHVar3 = CreateDIBSection(pHStack_1c,ptStack_28,0,&pvStack_2c,(HANDLE)0x0,0);
  iStack_14 = FUN_00417a14((int)pHVar3);
  if (pvStack_2c == (LPVOID)0x0) {
    FUN_0041796c();
  }
  if ((((pHStack_8 != (HBITMAP)0x0) && (*(int *)(param_5 + 0x1c) == iStack_88)) &&
      (*(int *)(param_5 + 0x20) == iStack_84)) && (8 < *(ushort *)(param_5 + 0x26))) {
    uVar7 = (int)*(uint *)(param_5 + 0x20) >> 0x1f;
    GetDIBits(pHStack_20,pHStack_8,0,(*(uint *)(param_5 + 0x20) ^ uVar7) - uVar7,pvStack_2c,
              ptStack_28,0);
    FUN_00403558();
    FUN_00403558();
    uVar4 = FUN_0041b24b();
    return uVar4;
  }
  *in_FS_OFFSET = uVar4;
  uVar4 = FUN_004026d0((int)ptStack_28);
  return uVar4;
}


