
/* ==== FUN_00569402 @ 00569402 ==== 
 * signature: undefined FUN_00569402(void)
 * body: 00569402-00569547
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00569402(uint param_1,int param_2)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  int iVar3;
  undefined1 local_1004 [4060];
  undefined4 uStackY_28;
  uint uStackY_24;
  uint uStackY_20;
  
  FUN_005595d0();
  iVar3 = 0;
  if ((param_1 < DAT_0067fd00) &&
     ((*(byte *)((&DAT_0067fc00)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    iVar1 = FUN_00566d13();
    if ((iVar1 != -1) && (iVar1 = FUN_00566d13(), iVar1 != -1)) {
      param_2 = param_2 - iVar1;
      if (param_2 < 1) {
        if (param_2 < 0) {
          uStackY_20 = 0x5694f1;
          FUN_00566d13();
          uStackY_20 = param_1;
          uStackY_24 = 0x5694f7;
          hFile = (HANDLE)FUN_0056882c();
          BVar2 = SetEndOfFile(hFile);
          iVar3 = (BVar2 != 0) - 1;
          if (iVar3 == -1) {
            _DAT_0066666c = 0xd;
            DAT_00666670 = GetLastError();
          }
        }
      }
      else {
        uStackY_20 = 0x569487;
        _memset(local_1004,0,0x1000);
        uStackY_20 = 0x8000;
        uStackY_24 = param_1;
        uStackY_28 = 0x569492;
        FUN_005695f5();
        do {
          uStackY_20 = 0x5694b1;
          iVar1 = FUN_005617ea();
          if (iVar1 == -1) {
            if (DAT_00666670 == 5) {
              _DAT_0066666c = 0xd;
            }
            iVar3 = -1;
            break;
          }
          param_2 = param_2 - iVar1;
        } while (0 < param_2);
        FUN_005695f5();
      }
      uStackY_20 = 0x56952f;
      FUN_00566d13();
      return iVar3;
    }
  }
  else {
    _DAT_0066666c = 9;
  }
  return -1;
}


