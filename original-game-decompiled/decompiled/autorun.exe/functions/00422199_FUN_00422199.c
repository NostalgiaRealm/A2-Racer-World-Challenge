
/* ==== FUN_00422199 @ 00422199 ==== 
 * signature: undefined __register FUN_00422199(undefined4 param_1, int * param_2)
 * body: 00422199-0042219b
 */

void FUN_00422199(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  tagPOINT tStack_c;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_004031cc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = *param_2;
  if (iVar1 < 0x216) {
    if (iVar1 == 0x215) {
      puStack_1c = &stack0xfffffffc;
      FUN_004231f4('\0');
    }
    else if (iVar1 == 0x200) {
      puStack_1c = &stack0xfffffffc;
      FUN_00406a34(param_2[2],&tStack_c.x);
      ClientToScreen(DAT_0044a75c,&tStack_c);
      FUN_00422b78(&tStack_c);
    }
    else if ((iVar1 == 0x202) || (puStack_1c = &stack0xfffffffc, iVar1 == 0x205)) {
      puStack_1c = &stack0xfffffffc;
      FUN_004231f4('\x01');
    }
  }
  else if (iVar1 == 0xbd00) {
    if (param_2[1] == 0x11) {
      FUN_00422b78((POINT *)(DAT_0044a754 + 0xc));
    }
    else {
      puStack_1c = &stack0xfffffffc;
      if (param_2[1] == 0x1b) {
        param_2[3] = 1;
        puStack_1c = &stack0xfffffffc;
        FUN_004231f4('\0');
      }
    }
  }
  else {
    puStack_1c = &stack0xfffffffc;
    if ((iVar1 == 0xbd01) && (puStack_1c = &stack0xfffffffc, param_2[1] == 0x11)) {
      puStack_1c = &stack0xfffffffc;
      FUN_00422b78((POINT *)(DAT_0044a754 + 0xc));
    }
  }
  *in_FS_OFFSET = uStack_24;
  FUN_00422282();
  return;
}


