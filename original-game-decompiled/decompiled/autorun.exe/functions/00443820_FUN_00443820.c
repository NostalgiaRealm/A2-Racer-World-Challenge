
/* ==== FUN_00443820 @ 00443820 ==== 
 * signature: undefined __register FUN_00443820(void)
 * body: 00443820-00443868
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00443820(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403480;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0044a7d0 = _DAT_0044a7d0 + 1;
  if (_DAT_0044a7d0 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_0044a7c8 != 0) {
      FUN_00439b54();
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_0044a7e0 != (HANDLE)0x0) {
      CloseHandle(DAT_0044a7e0);
    }
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


