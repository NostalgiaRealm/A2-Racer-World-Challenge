
/* ==== GDI32.DLL::GetDeviceCaps @ 004063c8 ==== 
 * signature: int __stdcall GetDeviceCaps(HDC hdc, int index)
 * body: 004063c8-004063cd
 * thunk to: GDI32.DLL::GetDeviceCaps
 */

int __stdcall GetDeviceCaps(HDC hdc,int index)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004063c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetDeviceCaps(hdc,index);
  return iVar1;
}


