
/* ==== FUN_00554de7 @ 00554de7 ==== 
 * signature: undefined FUN_00554de7(void)
 * body: 00554de7-00554e25
 */

undefined4 FUN_00554de7(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 != 0xffffffff) {
    if ((param_2 & 0x80) == 0) {
      DVar1 = DVar1 | 1;
    }
    else {
      DVar1 = DVar1 & 0xfffffffe;
    }
    BVar2 = SetFileAttributesA(param_1,DVar1);
    if (BVar2 != 0) {
      return 0;
    }
  }
  DVar1 = GetLastError();
  FUN_00556ae1(DVar1);
  return 0xffffffff;
}


