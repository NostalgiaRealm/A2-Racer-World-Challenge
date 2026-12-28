
/* ==== FUN_00414744 @ 00414744 ==== 
 * signature: undefined __register FUN_00414744(void)
 * body: 00414744-0041478c
 */

void FUN_00414744(void)

{
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004031cc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  (**(code **)**(undefined4 **)(in_stack_00000004 + 0xc))
            (*(undefined4 **)(in_stack_00000004 + 0xc),in_stack_00000008);
  FUN_00410c68(*(int **)(in_stack_00000004 + 0xc));
  *in_FS_OFFSET = uStack_1c;
  FUN_0041479c();
  return;
}


