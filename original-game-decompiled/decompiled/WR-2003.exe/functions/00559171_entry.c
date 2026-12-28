
/* ==== entry @ 00559171 ==== 
 * signature: undefined entry(void)
 * body: 00559171-0055925b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  HMODULE pHVar5;
  undefined4 uVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  undefined4 *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0061d438;
  pcStack_10 = FUN_0055b764;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00666684 = DVar1 >> 8 & 0xff;
  _DAT_00666680 = DVar1 & 0xff;
  _DAT_0066667c = _DAT_00666680 * 0x100 + _DAT_00666684;
  _DAT_00666678 = DVar1 >> 0x10;
  iVar2 = FUN_0055cfcc(0);
  if (iVar2 == 0) {
    FUN_0055928c(0x1c);
  }
  local_8 = 0;
  FUN_0055ccac();
  DAT_00680d24 = GetCommandLineA();
  DAT_00666640 = FUN_0055cb7a();
  FUN_0055c92d();
  FUN_0055c874();
  FUN_0055a52d();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  uVar3 = FUN_0055c81c();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar6 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  uVar3 = FUN_0045c200(pHVar5,uVar6,uVar3,uVar4);
  FUN_0055a55a(uVar3);
  FUN_0055c698(*(undefined4 *)*local_18,local_18);
  return;
}


