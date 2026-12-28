
/* ==== FUN_00445704 @ 00445704 ==== 
 * signature: undefined __register FUN_00445704(void)
 * body: 00445704-00445764
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00445704(void)

{
  byte *lpString;
  undefined4 uVar1;
  byte local_30 [32];
  undefined4 local_10;
  undefined1 local_c;
  DWORD local_8;
  undefined1 local_4;
  
  _DAT_0044a810 = RegisterWindowMessageA("commdlg_help");
  _DAT_0044a814 = RegisterWindowMessageA("commdlg_FindReplace");
  uVar1 = 1;
  local_10 = DAT_0044a4d8;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  lpString = FUN_00408804(local_30,(byte *)"WndProcPtr%.8X%.8X",&local_10,uVar1);
  DAT_004499a0 = GlobalAddAtomA((LPCSTR)lpString);
  return;
}


