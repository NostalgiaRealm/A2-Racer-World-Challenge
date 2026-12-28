
/* ==== FUN_00406146 @ 00406146 ==== 
 * signature: undefined __register FUN_00406146(void)
 * body: 00406146-00406147
 */

void FUN_00406146(void)

{
  FILETIME *in_stack_00000004;
  LPFILETIME in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00406148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FileTimeToLocalFileTime(in_stack_00000004,in_stack_00000008);
  return;
}


