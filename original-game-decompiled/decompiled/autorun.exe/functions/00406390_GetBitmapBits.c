
/* ==== GDI32.DLL::GetBitmapBits @ 00406390 ==== 
 * signature: LONG __stdcall GetBitmapBits(HBITMAP hbit, LONG cb, LPVOID lpvBits)
 * body: 00406390-00406395
 * thunk to: GDI32.DLL::GetBitmapBits
 */

LONG __stdcall GetBitmapBits(HBITMAP hbit,LONG cb,LPVOID lpvBits)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetBitmapBits(hbit,cb,lpvBits);
  return LVar1;
}


