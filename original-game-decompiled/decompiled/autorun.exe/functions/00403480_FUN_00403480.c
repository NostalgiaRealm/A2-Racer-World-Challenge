
/* ==== FUN_00403480 @ 00403480 ==== 
 * signature: undefined4 __register FUN_00403480(void)
 * body: 00403480-004034b5
 */

undefined4 FUN_00403480(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x4034b0;
    FUN_00403168(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


