
/* ==== FUN_00441056 @ 00441056 ==== 
 * signature: undefined __register FUN_00441056(void)
 * body: 00441056-00441057
 */

void FUN_00441056(void)

{
  HANDLE pvVar1;
  DWORD DVar2;
  tagPOINT tStack_c;
  
  DAT_0044a7dc = GetCurrentThreadId();
  while( true ) {
    DVar2 = WaitForSingleObject(DAT_0044a7e0,100);
    if (DVar2 != 0x102) break;
    if ((DAT_0044a7c8 != 0) && (*(int *)(DAT_0044a7c8 + 0x50) != 0)) {
      GetCursorPos(&tStack_c);
      pvVar1 = FUN_0042346c(&tStack_c);
      if (pvVar1 == (HANDLE)0x0) {
        FUN_004431a8(DAT_0044a7c8);
      }
    }
  }
  return;
}


