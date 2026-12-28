
/* ==== entry @ 00553621 ==== 
 * signature: undefined entry(void)
 * body: 00553621-0055370b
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
  puStack_c = &DAT_00611510;
  pcStack_10 = FUN_00555c14;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0065803c = DVar1 >> 8 & 0xff;
  _DAT_00658038 = DVar1 & 0xff;
  _DAT_00658034 = _DAT_00658038 * 0x100 + _DAT_0065803c;
  _DAT_00658030 = DVar1 >> 0x10;
  iVar2 = FUN_0055747c(0);
  if (iVar2 == 0) {
    FUN_0055373c(0x1c);
  }
  local_8 = 0;
  FUN_0055715c();
  DAT_00672664 = GetCommandLineA();
  DAT_00657ff4 = FUN_0055702a();
  FUN_00556ddd();
  FUN_00556d24();
  FUN_005549dd();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  uVar3 = FUN_00556ccc();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar6 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  uVar3 = FUN_0045a700(pHVar5,uVar6,uVar3,uVar4);
  FUN_00554a0a(uVar3);
  FUN_00556b48(*(undefined4 *)*local_18,local_18);
  return;
}


