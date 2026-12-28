
/* ==== FUN_0055e947 @ 0055e947 ==== 
 * signature: undefined FUN_0055e947(void)
 * body: 0055e947-0055e9f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0055e947(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0067fd00 <= param_1) {
    DAT_00666670 = 0;
    _DAT_0066666c = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0067fc00)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0066666c = 9;
    DAT_00666670 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0056882c(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0056882c(2);
      iVar2 = FUN_0056882c(1);
      if (iVar2 == iVar1) goto LAB_0055e9c0;
    }
    hObject = (HANDLE)FUN_0056882c(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0055e9c2;
    }
  }
LAB_0055e9c0:
  DVar4 = 0;
LAB_0055e9c2:
  FUN_005687b2(param_1);
  *(undefined1 *)((&DAT_0067fc00)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_0055c631(DVar4);
  return 0xffffffff;
}


