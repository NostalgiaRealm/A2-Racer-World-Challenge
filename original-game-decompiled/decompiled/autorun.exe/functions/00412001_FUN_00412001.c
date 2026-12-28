
/* ==== FUN_00412001 @ 00412001 ==== 
 * signature: undefined __register FUN_00412001(void)
 * body: 00412001-00412015
 */

void FUN_00412001(void)

{
  ushort *puVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  puVar1 = (ushort *)(*(int *)(*(int *)(unaff_EBP + 8) + -0x10) + 0x20);
  *puVar1 = *puVar1 | 1;
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00412039();
  return;
}


