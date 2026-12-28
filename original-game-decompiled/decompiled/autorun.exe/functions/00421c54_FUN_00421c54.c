
/* ==== FUN_00421c54 @ 00421c54 ==== 
 * signature: HANDLE __register FUN_00421c54(HWND param_1)
 * body: 00421c54-00421c6c
 */

HANDLE FUN_00421c54(HWND param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = (HANDLE)0x0;
  if (param_1 != (HWND)0x0) {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_0044a74e);
  }
  return pvVar1;
}


