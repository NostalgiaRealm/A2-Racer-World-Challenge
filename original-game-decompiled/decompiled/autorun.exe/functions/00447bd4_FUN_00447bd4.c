
/* ==== FUN_00447bd4 @ 00447bd4 ==== 
 * signature: undefined __register FUN_00447bd4(void)
 * body: 00447bd4-00447caf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00447bd4(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a82c = _DAT_0044a82c + 1;
  if (_DAT_0044a82c == 0) {
    FUN_00404290((VARIANTARG *)&PTR_DAT_00449a20,&DAT_0040106c,6);
    FUN_004039e8(&DAT_0044a874);
    FUN_004039e8(&DAT_0044a870);
    FUN_004039e8(&DAT_0044a86c);
    FUN_004039e8(&DAT_0044a868);
    FUN_004039e8(&DAT_0044a864);
    FUN_00404264(0x44a858,(int)&DAT_00446f64);
    FUN_004039e8((int *)&DAT_0044a854);
    FUN_004039e8((int *)&DAT_0044a850);
    FUN_004039e8(&DAT_0044a84c);
    FUN_004039e8((int *)&DAT_0044a848);
    FUN_004039e8((int *)&DAT_0044a844);
    FUN_004039e8((int *)&DAT_0044a840);
    FUN_004039e8(&DAT_0044a838);
    FUN_004039e8(&DAT_0044a830);
    FUN_004039e8(&DAT_0044a828);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


