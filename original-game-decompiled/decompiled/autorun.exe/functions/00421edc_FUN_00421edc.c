
/* ==== FUN_00421edc @ 00421edc ==== 
 * signature: HANDLE __register FUN_00421edc(void)
 * body: 00421edc-00421f03
 */

HANDLE FUN_00421edc(void)

{
  HWND pHVar1;
  HANDLE pvVar2;
  
  pHVar1 = GetCapture();
  pvVar2 = FUN_00421c54(pHVar1);
  if (((pvVar2 != (HANDLE)0x0) && (DAT_004496d8 != (HANDLE)0x0)) &&
     (pvVar2 == *(HANDLE *)((int)DAT_004496d8 + 0x24))) {
    pvVar2 = DAT_004496d8;
  }
  return pvVar2;
}


