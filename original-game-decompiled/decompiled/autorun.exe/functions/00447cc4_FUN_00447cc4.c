
/* ==== FUN_00447cc4 @ 00447cc4 ==== 
 * signature: undefined4 __register FUN_00447cc4(void)
 * body: 00447cc4-00447cf3
 */

undefined4 FUN_00447cc4(void)

{
  DWORD DVar1;
  
  DAT_0044a878 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,-1,"Davi_QuickLaunch");
  DVar1 = GetLastError();
  if (DVar1 == 0xb7) {
    return 1;
  }
  ReleaseMutex(DAT_0044a878);
  return 0;
}


