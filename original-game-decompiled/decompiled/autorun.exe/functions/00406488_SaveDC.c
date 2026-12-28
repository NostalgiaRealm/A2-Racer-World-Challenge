
/* ==== GDI32.DLL::SaveDC @ 00406488 ==== 
 * signature: int __stdcall SaveDC(HDC hdc)
 * body: 00406488-0040648d
 * thunk to: GDI32.DLL::SaveDC
 */

int __stdcall SaveDC(HDC hdc)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SaveDC(hdc);
  return iVar1;
}


