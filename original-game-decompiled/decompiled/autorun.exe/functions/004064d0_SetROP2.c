
/* ==== GDI32.DLL::SetROP2 @ 004064d0 ==== 
 * signature: int __stdcall SetROP2(HDC hdc, int rop2)
 * body: 004064d0-004064d5
 * thunk to: GDI32.DLL::SetROP2
 */

int __stdcall SetROP2(HDC hdc,int rop2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetROP2(hdc,rop2);
  return iVar1;
}


