
/* ==== FUN_0040bde6 @ 0040bde6 ==== 
 * signature: undefined __register FUN_0040bde6(undefined * param_1, UINT param_2)
 * body: 0040bde6-0040bde7
 */

void FUN_0040bde6(undefined *param_1,UINT param_2)

{
  LPCSTR lpLibFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x40bdf7;
  SetErrorMode(param_2);
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_28 = thunk_FUN_00403480;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  lpLibFileName = FUN_00403e2c(param_1);
  LoadLibraryA(lpLibFileName);
  *in_FS_OFFSET = uStack_2c;
  return;
}


