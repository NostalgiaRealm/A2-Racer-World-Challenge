
/* ==== FUN_005638d2 @ 005638d2 ==== 
 * signature: undefined FUN_005638d2(void)
 * body: 005638d2-00563a17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005638d2(uint param_1,int param_2)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  int iVar3;
  undefined1 local_1004 [4060];
  undefined4 uStackY_28;
  uint uStackY_24;
  uint uStackY_20;
  
  FUN_00553a80();
  iVar3 = 0;
  if ((param_1 < DAT_00671640) &&
     ((*(byte *)((&DAT_00671540)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    iVar1 = FUN_005611e3();
    if ((iVar1 != -1) && (iVar1 = FUN_005611e3(), iVar1 != -1)) {
      param_2 = param_2 - iVar1;
      if (param_2 < 1) {
        if (param_2 < 0) {
          uStackY_20 = 0x5639c1;
          FUN_005611e3();
          uStackY_20 = param_1;
          uStackY_24 = 0x5639c7;
          hFile = (HANDLE)FUN_00562cfc();
          BVar2 = SetEndOfFile(hFile);
          iVar3 = (BVar2 != 0) - 1;
          if (iVar3 == -1) {
            _DAT_00658024 = 0xd;
            DAT_00658028 = GetLastError();
          }
        }
      }
      else {
        uStackY_20 = 0x563957;
        _memset(local_1004,0,0x1000);
        uStackY_20 = 0x8000;
        uStackY_24 = param_1;
        uStackY_28 = 0x563962;
        FUN_00563ac5();
        do {
          uStackY_20 = 0x563981;
          iVar1 = FUN_0055bcba();
          if (iVar1 == -1) {
            if (DAT_00658028 == 5) {
              _DAT_00658024 = 0xd;
            }
            iVar3 = -1;
            break;
          }
          param_2 = param_2 - iVar1;
        } while (0 < param_2);
        FUN_00563ac5();
      }
      uStackY_20 = 0x5639ff;
      FUN_005611e3();
      return iVar3;
    }
  }
  else {
    _DAT_00658024 = 9;
  }
  return -1;
}


