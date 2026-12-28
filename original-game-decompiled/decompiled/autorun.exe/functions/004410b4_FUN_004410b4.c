
/* ==== FUN_004410b4 @ 004410b4 ==== 
 * signature: LRESULT __register FUN_004410b4(void)
 * body: 004410b4-004410f4
 */

LRESULT FUN_004410b4(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  WPARAM in_stack_00000008;
  LPARAM in_stack_0000000c;
  
  LVar1 = CallNextHookEx(DAT_0044a7e4,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if ((-1 < in_stack_00000004) && (DAT_0044a7c8 != 0)) {
    FUN_004423f4(DAT_0044a7c8,in_stack_0000000c);
  }
  return LVar1;
}


