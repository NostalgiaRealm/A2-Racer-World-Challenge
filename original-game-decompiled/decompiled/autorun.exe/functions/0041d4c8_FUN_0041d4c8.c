
/* ==== FUN_0041d4c8 @ 0041d4c8 ==== 
 * signature: undefined __register FUN_0041d4c8(void)
 * body: 0041d4c8-0041d590
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041d4c8(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a650 = _DAT_0044a650 + 1;
  if (_DAT_0044a650 == 0) {
    FUN_00402d60(DAT_0044a6a8);
    FUN_00402d60(DAT_004495bc);
    FUN_00402d60(DAT_004495b8);
    FUN_0041a70c();
    FUN_00402d60(DAT_004495c0);
    FUN_00402d60(DAT_0044a6a4);
    FUN_00402d60(DAT_0044a698);
    FUN_00402d60(DAT_0044a69c);
    FUN_00402d60(DAT_0044a6a0);
    DeleteObject(DAT_0044a64c);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0044a668);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0044a680);
    FUN_00404290((VARIANTARG *)&DAT_004494d8,"\x0e\x0eTIdentMapEntry\b",0x12);
    FUN_00404290((VARIANTARG *)&DAT_00449388,"\x0e\x0eTIdentMapEntry\b",0x2a);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


