
/* ==== FUN_00439bdc @ 00439bdc ==== 
 * signature: undefined __register FUN_00439bdc(undefined4 param_1)
 * body: 00439bdc-00439c47
 */

void FUN_00439bdc(undefined4 param_1)

{
  DWORD dwThreadId;
  undefined4 *in_FS_OFFSET;
  code *lpfn;
  LPARAM lParam;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 local_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  DAT_00449868 = 0;
  pcStack_24 = thunk_FUN_00403480;
  local_28 = *in_FS_OFFSET;
  DAT_0044985c = param_1;
  *in_FS_OFFSET = &local_28;
  pcStack_30 = thunk_FUN_004031cc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  lParam = 0;
  lpfn = FUN_00439b8c;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  *in_FS_OFFSET = uStack_34;
  FUN_00439c61();
  return;
}


