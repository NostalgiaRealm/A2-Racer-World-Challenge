
/* ==== FUN_0055912d @ 0055912d ==== 
 * signature: undefined FUN_0055912d(void)
 * body: 0055912d-00559170
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0055912d(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_0055c631(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    _DAT_0066666c = 0xd;
    DAT_00666670 = 5;
  }
  return 0xffffffff;
}


