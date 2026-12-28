
/* ==== FUN_004011fa @ 004011fa ==== 
 * signature: undefined __register FUN_004011fa(void)
 * body: 004011fa-004011fb
 */

void FUN_004011fa(void)

{
  PVOID in_stack_00000004;
  PVOID in_stack_00000008;
  PEXCEPTION_RECORD in_stack_0000000c;
  PVOID in_stack_00000010;
  
                    /* WARNING: Could not recover jumptable at 0x004011fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}


