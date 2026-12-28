
/* ==== FUN_00442d85 @ 00442d85 ==== 
 * signature: undefined __register FUN_00442d85(void)
 * body: 00442d85-00442daa
 */

void FUN_00442d85(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  if (*(char *)(unaff_EBP + -5) != '\0') {
    WaitMessage();
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00442db2;
  uStack00000004 = 0x442daa;
  FUN_00403a0c((int *)(unaff_EBP + -0x10),2);
  return;
}


