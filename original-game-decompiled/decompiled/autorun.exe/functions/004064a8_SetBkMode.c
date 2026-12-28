
/* ==== GDI32.DLL::SetBkMode @ 004064a8 ==== 
 * signature: int __stdcall SetBkMode(HDC hdc, int mode)
 * body: 004064a8-004064ad
 * thunk to: GDI32.DLL::SetBkMode
 */

int __stdcall SetBkMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetBkMode(hdc,mode);
  return iVar1;
}


