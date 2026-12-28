
/* ==== FUN_0041fe7c @ 0041fe7c ==== 
 * signature: undefined __register FUN_0041fe7c(void)
 * body: 0041fe7c-0041feac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041fe7c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a734 = _DAT_0044a734 + 1;
  if (_DAT_0044a734 == 0) {
    FUN_00402d60(DAT_0044a738);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


