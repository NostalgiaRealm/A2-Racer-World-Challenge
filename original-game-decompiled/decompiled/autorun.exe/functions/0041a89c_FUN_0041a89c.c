
/* ==== FUN_0041a89c @ 0041a89c ==== 
 * signature: undefined __register FUN_0041a89c(int * param_1)
 * body: 0041a89c-0041a92f;0041a937-0041a93a
 */

void FUN_0041a89c(int *param_1)

{
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[1] != 0) {
    puStack_10 = (undefined1 *)0x41a8b9;
    FUN_00417328((int)param_1);
    pcStack_14 = thunk_FUN_00403480;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    if ((HGDIOBJ)param_1[0x17] != (HGDIOBJ)0x0) {
      puStack_10 = &stack0xfffffffc;
      SelectObject((HDC)param_1[1],(HGDIOBJ)param_1[0x17]);
    }
    if ((HPALETTE)param_1[0x18] != (HPALETTE)0x0) {
      SelectPalette((HDC)param_1[1],(HPALETTE)param_1[0x18],-1);
    }
    hdc = (HDC)param_1[1];
    FUN_0041769c(param_1,0);
    DeleteDC(hdc);
    FUN_0040f518(DAT_004495c0,(int)param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x41a937;
    pcStack_14 = (code *)0x41a92f;
    FUN_00417514((int)param_1);
    return;
  }
  return;
}


