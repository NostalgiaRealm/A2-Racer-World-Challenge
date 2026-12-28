
/* ==== FUN_0040ca04 @ 0040ca04 ==== 
 * signature: undefined __register FUN_0040ca04(void)
 * body: 0040ca04-0040cb39
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ca04(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a5f8 = _DAT_0044a5f8 + 1;
  if (_DAT_0044a5f8 == 0) {
    FUN_0040bdd8((undefined4 *)&DAT_0044a604);
    FUN_0040bc08();
    FUN_0040b220();
    FUN_00404290((VARIANTARG *)&PTR_DAT_00449238,"\x0e\nTExceptRec\b",0x16);
    FUN_00404290((VARIANTARG *)&DAT_00449200,"\x0e\tTErrorRec\b",7);
    FUN_004039e8((int *)&PTR_DAT_00449128);
    FUN_00404290((VARIANTARG *)&DAT_0044a5bc,&DAT_0040106c,7);
    FUN_00404290((VARIANTARG *)&DAT_0044a594,&DAT_0040106c,7);
    FUN_00404290((VARIANTARG *)&DAT_0044a578,&DAT_0040106c,7);
    FUN_00404290((VARIANTARG *)&DAT_0044a548,&DAT_0040106c,0xc);
    FUN_00404290((VARIANTARG *)&DAT_0044a518,&DAT_0040106c,0xc);
    FUN_004039e8(&DAT_0044a514);
    FUN_004039e8(&DAT_0044a510);
    FUN_004039e8(&DAT_0044a50c);
    FUN_004039e8(&DAT_0044a508);
    FUN_004039e8(&DAT_0044a500);
    FUN_004039e8(&DAT_0044a4fc);
    FUN_004039e8((int *)&DAT_0044a4f0);
    FUN_004039e8((int *)&DAT_004490d0);
    FUN_004039e8((int *)&DAT_004490bc);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


