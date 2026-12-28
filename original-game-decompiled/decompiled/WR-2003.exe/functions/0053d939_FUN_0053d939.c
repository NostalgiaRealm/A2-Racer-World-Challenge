
/* ==== FUN_0053d939 @ 0053d939 ==== 
 * signature: undefined FUN_0053d939(void)
 * body: 0053d939-0053d93c;0053d93e-0053d93f
 */

/* WARNING: Instruction at (ram,0x0053d93a) overlaps instruction at (ram,0x0053d939)
    */

void __fastcall FUN_0053d939(int param_1,undefined2 param_2)

{
  int unaff_EBX;
  char in_ZF;
  
  if (param_1 != 1 && in_ZF == '\0') {
    *(int *)(unaff_EBX + 0xcc25de5) = *(int *)(unaff_EBX + 0xcc25de5) + -1;
    in(param_2);
  }
  FUN_0053d8c5();
  return;
}


