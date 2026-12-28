
/* ==== FUN_0041a93c @ 0041a93c ==== 
 * signature: undefined __register FUN_0041a93c(int * param_1)
 * body: 0041a93c-0041aa1a;0041aa22-0041aa26
 */

void FUN_0041a93c(int *param_1)

{
  HDC hdc;
  HGDIOBJ pvVar1;
  HPALETTE pHVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  if (param_1[0x16] != 0) {
    puStack_14 = (undefined1 *)0x41a95a;
    FUN_00417328((int)param_1);
    pcStack_18 = thunk_FUN_00403480;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_14 = &stack0xfffffffc;
    FUN_0041bbec(param_1[0x16]);
    FUN_0041a7b8(*(int *)(*(int *)(param_1[0x16] + 0x20) + 8));
    FUN_0041bc5c(param_1[0x16]);
    hdc = CreateCompatibleDC((HDC)0x0);
    pvVar1 = *(HGDIOBJ *)(*(int *)(param_1[0x16] + 0x20) + 8);
    if (pvVar1 == (HGDIOBJ)0x0) {
      param_1[0x17] = 0;
    }
    else {
      pvVar1 = SelectObject(hdc,pvVar1);
      param_1[0x17] = (int)pvVar1;
    }
    pHVar2 = *(HPALETTE *)(*(int *)(param_1[0x16] + 0x20) + 0x10);
    if (pHVar2 == (HPALETTE)0x0) {
      param_1[0x18] = 0;
    }
    else {
      pHVar2 = SelectPalette(hdc,pHVar2,-1);
      param_1[0x18] = (int)pHVar2;
      RealizePalette(hdc);
    }
    FUN_0041769c(param_1,(int)hdc);
    FUN_0040f47c(DAT_004495c0,(int)param_1);
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x41aa22;
    pcStack_18 = (code *)0x41aa1a;
    FUN_00417514((int)param_1);
    return;
  }
  return;
}


