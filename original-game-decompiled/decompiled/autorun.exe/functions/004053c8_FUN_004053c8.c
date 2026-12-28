
/* ==== FUN_004053c8 @ 004053c8 ==== 
 * signature: LONG __register FUN_004053c8(void)
 * body: 004053c8-004053ef
 */

LONG FUN_004053c8(void)

{
  LONG LVar1;
  int *in_stack_00000004;
  
  LVar1 = InterlockedDecrement(in_stack_00000004 + 1);
  if (LVar1 == 0) {
    (**(code **)(*in_stack_00000004 + -4))(in_stack_00000004,1);
  }
  return LVar1;
}


