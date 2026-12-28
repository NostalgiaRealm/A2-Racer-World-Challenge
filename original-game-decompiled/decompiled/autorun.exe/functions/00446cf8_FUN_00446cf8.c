
/* ==== FUN_00446cf8 @ 00446cf8 ==== 
 * signature: undefined __register FUN_00446cf8(uint * param_1)
 * body: 00446cf8-00446d37
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00446cf8(uint *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a820 = _DAT_0044a820 + 1;
  if (_DAT_0044a820 == 0) {
    FUN_00404290((VARIANTARG *)&PTR_DAT_00449a18,&DAT_0040106c,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


