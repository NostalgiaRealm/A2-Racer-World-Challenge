
/* ==== GDI32.DLL::SetStretchBltMode @ 004064d8 ==== 
 * signature: int __stdcall SetStretchBltMode(HDC hdc, int mode)
 * body: 004064d8-004064dd
 * thunk to: GDI32.DLL::SetStretchBltMode
 */

int __stdcall SetStretchBltMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetStretchBltMode(hdc,mode);
  return iVar1;
}


