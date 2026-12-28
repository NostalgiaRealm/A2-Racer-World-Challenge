
/* ==== FUN_00441004 @ 00441004 ==== 
 * signature: undefined __register FUN_00441004(void)
 * body: 00441004-00441034
 */

void FUN_00441004(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_0044a7c8 != 0) {
    pcStack_18 = thunk_FUN_004031cc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    FUN_00443138(DAT_0044a7c8);
    *in_FS_OFFSET = uStack_1c;
    FUN_0044104f();
    return;
  }
  return;
}


