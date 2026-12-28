
/* ==== FUN_0040d43c @ 0040d43c ==== 
 * signature: undefined __register FUN_0040d43c(void)
 * body: 0040d43c-0040d481
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d43c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a610 = _DAT_0044a610 + 1;
  if (_DAT_0044a610 == 0) {
    FUN_004039e8((int *)&PTR_DAT_004492f4);
    FUN_00404290((VARIANTARG *)&PTR_s_False_004492ec,&DAT_0040106c,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


