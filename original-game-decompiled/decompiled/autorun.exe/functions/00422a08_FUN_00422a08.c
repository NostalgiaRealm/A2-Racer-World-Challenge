
/* ==== FUN_00422a08 @ 00422a08 ==== 
 * signature: undefined4 __register FUN_00422a08(HWND param_1)
 * body: 00422a08-00422a28
 */

undefined4 FUN_00422a08(HWND param_1)

{
  HANDLE pvVar1;
  
  if (param_1 != (HWND)0x0) {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_0044a74c);
    if (pvVar1 != (HANDLE)0x0) {
      return CONCAT31((int3)((uint)pvVar1 >> 8),1);
    }
  }
  return 0;
}


