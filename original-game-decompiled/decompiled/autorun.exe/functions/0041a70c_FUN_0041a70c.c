
/* ==== FUN_0041a70c @ 0041a70c ==== 
 * signature: undefined __register FUN_0041a70c(void)
 * body: 0041a70c-0041a781;0041a789-0041a7a9
 */

void FUN_0041a70c(void)

{
  int iVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_10;
  undefined4 *local_c;
  int local_8;
  
  pcStack_14 = (code *)0x41a71c;
  local_c = (undefined4 *)FUN_0040f504(DAT_004495c0);
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar1 = local_c[2] + -1;
  if (-1 < local_c[2] + -1) {
    do {
      local_8 = iVar1;
      puStack_20 = (undefined1 *)0x41a747;
      local_10 = (int *)FUN_0040f19c(local_c,local_8);
      puStack_20 = (undefined1 *)0x41a752;
      cVar2 = FUN_004174b8((int)local_10);
      if (cVar2 != '\0') {
        pcStack_24 = thunk_FUN_00403480;
        uStack_28 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_28;
        puStack_20 = &stack0xfffffffc;
        FUN_0041a89c(local_10);
        *in_FS_OFFSET = uStack_28;
        puStack_20 = (undefined1 *)0x41a789;
        pcStack_24 = (code *)0x41a781;
        FUN_00417514((int)local_10);
        return;
      }
      local_8 = local_8 + -1;
      iVar1 = local_8;
    } while (local_8 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041a7b1;
  pcStack_18 = (code *)0x41a7a9;
  FUN_0040f568(DAT_004495c0);
  return;
}


