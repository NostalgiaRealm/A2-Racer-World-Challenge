
/* ==== FUN_0041d950 @ 0041d950 ==== 
 * signature: undefined __register FUN_0041d950(byte param_1, undefined4 param_2, undefined * param_3)
 * body: 0041d950-0041da0e
 */

void FUN_0041d950(byte param_1,undefined4 param_2,undefined *param_3)

{
  LPCSTR lpProcName;
  FARPROC pFVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)0x41d966;
  local_8 = param_3;
  FUN_00403e1c((int)param_3);
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((&DAT_0044a6dc)[param_1] == '\0') {
    if (DAT_0044a6d8 == (HMODULE)0x0) {
      pFVar1 = (FARPROC)0x0;
    }
    else {
      pcStack_18 = (code *)&stack0xfffffffc;
      if (((param_1 == 0) && (pcStack_18 = (code *)&stack0xfffffffc, DAT_0044a6e4 == '\0')) &&
         (pcStack_18 = (code *)&stack0xfffffffc,
         DAT_0044a6cc = FUN_0041d950(4,DAT_0044a6cc,"GetMonitorInfoA"), DAT_0044a6e4 == '\0')) {
        FUN_004039e8((int *)&local_8);
      }
      lpProcName = FUN_00403e2c(local_8);
      pFVar1 = GetProcAddress(DAT_0044a6d8,lpProcName);
    }
    if ((pFVar1 != (FARPROC)0x0) && (param_1 != 0)) {
      DAT_0044a6e4 = '\x01';
    }
    (&DAT_0044a6dc)[param_1] = 1;
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041da16;
  pcStack_1c = (code *)0x41da0e;
  FUN_004039e8((int *)&local_8);
  return;
}


