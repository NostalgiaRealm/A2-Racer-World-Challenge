
/* ==== USER32.DLL::GetCursorPos @ 00406670 ==== 
 * signature: BOOL __stdcall GetCursorPos(LPPOINT lpPoint)
 * body: 00406670-00406675
 * thunk to: USER32.DLL::GetCursorPos
 */

BOOL __stdcall GetCursorPos(LPPOINT lpPoint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCursorPos(lpPoint);
  return BVar1;
}


