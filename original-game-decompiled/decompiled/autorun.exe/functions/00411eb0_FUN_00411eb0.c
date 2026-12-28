
/* ==== FUN_00411eb0 @ 00411eb0 ==== 
 * signature: undefined4 __register FUN_00411eb0(void)
 * body: 00411eb0-00411ecc
 */

undefined4 FUN_00411eb0(void)

{
  int in_stack_00000004;
  
  if (((*(byte *)(in_stack_00000004 + -1) & 1) == 0) && (*(int *)(in_stack_00000004 + -8) == 0)) {
    return CONCAT31((int3)((uint)in_stack_00000004 >> 8),1);
  }
  return 0;
}


