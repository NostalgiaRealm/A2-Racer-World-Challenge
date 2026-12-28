
/* ==== FUN_0040cb44 @ 0040cb44 ==== 
 * signature: undefined __register FUN_0040cb44(void)
 * body: 0040cb44-0040cbab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040cb44(void)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_0044a5f8 == 0;
  _DAT_0044a5f8 = _DAT_0044a5f8 + -1;
  if (bVar1) {
    FUN_004037f0((int *)&DAT_0040be6c);
    FUN_0040380c((int *)&DAT_0040bf58);
    if (DAT_0044a4cd != '\0') {
      FUN_00403a3c((int *)&PTR_DAT_00449128,(undefined4 *)FUN_0040cbc0);
    }
    FUN_0040b154();
    FUN_0040b7cc();
    FUN_0040b28c();
    FUN_0040bc28();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


