
/* ==== FUN_004060d6 @ 004060d6 ==== 
 * signature: undefined __register FUN_004060d6(void)
 * body: 004060d6-004060d7
 */

void FUN_004060d6(void)

{
  HKEY in_stack_00000004;
  LPCSTR in_stack_00000008;
  DWORD in_stack_0000000c;
  LPSTR in_stack_00000010;
  DWORD in_stack_00000014;
  REGSAM in_stack_00000018;
  LPSECURITY_ATTRIBUTES in_stack_0000001c;
  PHKEY in_stack_00000020;
  LPDWORD in_stack_00000024;
  
                    /* WARNING: Could not recover jumptable at 0x004060d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RegCreateKeyExA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010,
                  in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                  in_stack_00000024);
  return;
}


