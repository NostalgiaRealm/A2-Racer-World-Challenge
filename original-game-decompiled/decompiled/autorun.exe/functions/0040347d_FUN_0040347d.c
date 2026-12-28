
/* ==== FUN_0040347d @ 0040347d ==== 
 * signature: undefined4 __register FUN_0040347d(void)
 * body: 0040347d-0040347f
 */

undefined4 FUN_0040347d(void)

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


