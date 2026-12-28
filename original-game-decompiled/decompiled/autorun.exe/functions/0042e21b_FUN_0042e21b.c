
/* ==== FUN_0042e21b @ 0042e21b ==== 
 * signature: undefined __register FUN_0042e21b(void)
 * body: 0042e21b-0042e264
 */

void FUN_0042e21b(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  (**(code **)(**(int **)(unaff_EBP + -4) + 8))
            (*(int **)(unaff_EBP + -4),*(int *)(unaff_EBP + -8) + 0x68,4);
  FUN_0042e070(*(int *)(*(int *)(unaff_EBP + -8) + 100),0,extraout_ECX,unaff_EBP);
  (**(code **)(**(int **)(unaff_EBP + -4) + 8))(*(int **)(unaff_EBP + -4),&DAT_0044972c,4);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0042e26c;
  uStack00000004 = 0x42e264;
  FUN_004039e8((int *)(unaff_EBP + -0x14));
  return;
}


