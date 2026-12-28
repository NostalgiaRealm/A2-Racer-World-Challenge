
/* ==== FUN_00445858 @ 00445858 ==== 
 * signature: undefined __register FUN_00445858(void)
 * body: 00445858-004458a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00445858(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a80c = _DAT_0044a80c + 1;
  if (_DAT_0044a80c == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_004499a0 != 0) {
      GlobalDeleteAtom(DAT_004499a0);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_00404290((VARIANTARG *)&PTR_DAT_004499b8,&DAT_0040106c,0xb);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


