
/* ==== FUN_0041e194 @ 0041e194 ==== 
 * signature: undefined __register FUN_0041e194(void)
 * body: 0041e194-0041e1c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e194(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a6f4 = _DAT_0044a6f4 + 1;
  if (_DAT_0044a6f4 == 0) {
    FUN_00402d60(DAT_0044960c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


