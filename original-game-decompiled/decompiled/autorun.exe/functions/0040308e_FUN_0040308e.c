
/* ==== FUN_0040308e @ 0040308e ==== 
 * signature: undefined __register FUN_0040308e(void)
 * body: 0040308e-004030ac
 */

void FUN_0040308e(void)

{
  int *piVar1;
  int in_stack_0000002c;
  
  piVar1 = *(int **)(in_stack_0000002c + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + -4))(piVar1,0x81);
    FUN_004030b0(piVar1);
  }
  FUN_004034d4();
  return;
}


