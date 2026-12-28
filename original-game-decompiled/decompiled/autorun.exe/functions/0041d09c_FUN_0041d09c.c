
/* ==== FUN_0041d09c @ 0041d09c ==== 
 * signature: undefined __register FUN_0041d09c(void)
 * body: 0041d09c-0041d0d0
 */

void FUN_0041d09c(void)

{
  HDC hdc;
  
  hdc = GetDC((HWND)0x0);
  DAT_0044a654 = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  DAT_0044a64c = FUN_00417f54((undefined4 *)&DAT_004495cc);
  return;
}


