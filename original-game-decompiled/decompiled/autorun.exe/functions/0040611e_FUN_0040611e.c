
/* ==== FUN_0040611e @ 0040611e ==== 
 * signature: undefined __register FUN_0040611e(void)
 * body: 0040611e-0040611f
 */

void FUN_0040611e(void)

{
  LPSECURITY_ATTRIBUTES in_stack_00000004;
  SIZE_T in_stack_00000008;
  LPTHREAD_START_ROUTINE in_stack_0000000c;
  LPVOID in_stack_00000010;
  DWORD in_stack_00000014;
  LPDWORD in_stack_00000018;
  
                    /* WARNING: Could not recover jumptable at 0x00406120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateThread(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
               in_stack_00000014,in_stack_00000018);
  return;
}


