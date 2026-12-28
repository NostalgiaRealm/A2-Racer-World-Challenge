
/* ==== FUN_004464ed @ 004464ed ==== 
 * signature: undefined __register FUN_004464ed(void)
 * body: 004464ed-004464ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004464ed(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a818 = _DAT_0044a818 + 1;
  if (_DAT_0044a818 == 0) {
    FUN_00404290((VARIANTARG *)&PTR_DAT_00449a10,&DAT_0040106c,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


