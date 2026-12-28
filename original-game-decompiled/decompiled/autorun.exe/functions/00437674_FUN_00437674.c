
/* ==== FUN_00437674 @ 00437674 ==== 
 * signature: undefined __register FUN_00437674(void)
 * body: 00437674-004376d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00437674(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a7c0 = _DAT_0044a7c0 + 1;
  if (_DAT_0044a7c0 == 0) {
    FUN_00402d60(DAT_0044a7bc);
    FUN_00402d60(DAT_0044a7b8);
    FUN_00402d60(DAT_0044a7c4);
    FUN_00404290((VARIANTARG *)&DAT_00449778,&DAT_0040106c,0x12);
    FUN_004039e8((int *)&PTR_s_1234567890ABCDEFGHIJKLMNOPQRSTUV_00449764);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


