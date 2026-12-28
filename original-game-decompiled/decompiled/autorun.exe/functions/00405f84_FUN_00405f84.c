
/* ==== FUN_00405f84 @ 00405f84 ==== 
 * signature: undefined __register FUN_00405f84(void)
 * body: 00405f84-00405fd2
 */

void FUN_00405f84(void)

{
  HLOCAL lpTlsValue;
  
  if (_tls_index == 0xffffffff) {
    FUN_004039dc(0xe2);
  }
  lpTlsValue = LocalAlloc(0x40,0x10);
  if (lpTlsValue == (HLOCAL)0x0) {
    FUN_004039dc(0xe2);
  }
  else {
    TlsSetValue(_tls_index,lpTlsValue);
  }
  DAT_0044a4e0 = lpTlsValue;
  return;
}


