
/* ==== FUN_0040613e @ 0040613e ==== 
 * signature: undefined __register FUN_0040613e(void)
 * body: 0040613e-0040613f
 */

void FUN_0040613e(void)

{
  FILETIME *in_stack_00000004;
  LPWORD in_stack_00000008;
  LPWORD in_stack_0000000c;
  
                    /* WARNING: Could not recover jumptable at 0x00406140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FileTimeToDosDateTime(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}


