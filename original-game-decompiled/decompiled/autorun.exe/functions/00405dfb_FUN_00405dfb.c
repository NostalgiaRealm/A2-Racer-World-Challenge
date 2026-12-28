
/* ==== FUN_00405dfb @ 00405dfb ==== 
 * signature: undefined __register FUN_00405dfb(void)
 * body: 00405dfb-00405dfb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405dfb(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a428 = _DAT_0044a428 + 1;
  if (_DAT_0044a428 == 0) {
    FUN_0040569c(&DAT_0044a04c);
    FUN_0040569c(&DAT_0044a218);
    FUN_00401ae8();
    FUN_00404af8((VARIANTARG *)&DAT_0044a410);
    FUN_00404af8((VARIANTARG *)&DAT_0044a400);
    FUN_00404af8((VARIANTARG *)&DAT_0044a3f0);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


