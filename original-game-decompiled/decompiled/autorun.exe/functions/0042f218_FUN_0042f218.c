
/* ==== FUN_0042f218 @ 0042f218 ==== 
 * signature: undefined __register FUN_0042f218(void)
 * body: 0042f218-0042f262
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f218(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a748 = _DAT_0044a748 + 1;
  if (_DAT_0044a748 == 0) {
    FUN_00402d60(DAT_0044a778);
    FUN_0042f098();
    FUN_00404290((VARIANTARG *)&DAT_00449628,"\x0e\x0eTIdentMapEntry\b",0x16);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


