
/* ==== FUN_00405fd4 @ 00405fd4 ==== 
 * signature: LPVOID __register FUN_00405fd4(void)
 * body: 00405fd4-00406016
 */

LPVOID FUN_00405fd4(void)

{
  LPVOID pvVar1;
  int in_FS_OFFSET;
  
  if (DAT_0044a4cc == '\0') {
    return *(LPVOID *)(*(int *)(in_FS_OFFSET + 0x2c) + _tls_index * 4);
  }
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  FUN_00405f84();
  pvVar1 = TlsGetValue(_tls_index);
  if (pvVar1 != (LPVOID)0x0) {
    return pvVar1;
  }
  return DAT_0044a4e0;
}


