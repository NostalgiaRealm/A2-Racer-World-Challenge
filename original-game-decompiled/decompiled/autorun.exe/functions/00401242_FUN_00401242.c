
/* ==== FUN_00401242 @ 00401242 ==== 
 * signature: undefined __register FUN_00401242(void)
 * body: 00401242-00401243
 */

void FUN_00401242(void)

{
  LPCSTR in_stack_00000004;
  LPWIN32_FIND_DATAA in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00401244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FindFirstFileA(in_stack_00000004,in_stack_00000008);
  return;
}


