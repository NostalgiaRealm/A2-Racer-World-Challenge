
/* ==== USER32.DLL::WaitMessage @ 004069b8 ==== 
 * signature: BOOL __stdcall WaitMessage(void)
 * body: 004069b8-004069bd
 * thunk to: USER32.DLL::WaitMessage
 */

BOOL __stdcall WaitMessage(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004069b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WaitMessage();
  return BVar1;
}


