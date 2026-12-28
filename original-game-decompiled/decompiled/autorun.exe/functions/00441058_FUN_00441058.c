
/* ==== FUN_00441058 @ 00441058 ==== 
 * signature: undefined __register FUN_00441058(void)
 * body: 00441058-004410b3
 */

void FUN_00441058(void)

{
  HANDLE pvVar1;
  DWORD DVar2;
  tagPOINT local_c;
  
  DAT_0044a7dc = GetCurrentThreadId();
  while( true ) {
    DVar2 = WaitForSingleObject(DAT_0044a7e0,100);
    if (DVar2 != 0x102) break;
    if ((DAT_0044a7c8 != 0) && (*(int *)(DAT_0044a7c8 + 0x50) != 0)) {
      GetCursorPos(&local_c);
      pvVar1 = FUN_0042346c(&local_c);
      if (pvVar1 == (HANDLE)0x0) {
        FUN_004431a8(DAT_0044a7c8);
      }
    }
  }
  return;
}


