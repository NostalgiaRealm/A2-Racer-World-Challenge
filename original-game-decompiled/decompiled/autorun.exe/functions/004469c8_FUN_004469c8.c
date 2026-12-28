
/* ==== FUN_004469c8 @ 004469c8 ==== 
 * signature: undefined __register FUN_004469c8(int param_1)
 * body: 004469c8-004469f4
 */

void FUN_004469c8(int param_1)

{
  HKEY hKey;
  
  hKey = *(HKEY *)(param_1 + 4);
  if (hKey != (HKEY)0x0) {
    if (*(char *)(param_1 + 0xc) == '\0') {
      RegFlushKey(hKey);
    }
    else {
      RegCloseKey(hKey);
    }
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_004039e8((int *)(param_1 + 0x10));
  }
  return;
}


