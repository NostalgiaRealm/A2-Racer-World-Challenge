
/* ==== FUN_004146cc @ 004146cc ==== 
 * signature: undefined __register FUN_004146cc(void)
 * body: 004146cc-0041472a
 */

void FUN_004146cc(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_00000010;
  int *in_stack_00000014;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004031cc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((-1 < in_stack_00000010) && (in_stack_00000010 < 3)) {
    iVar1 = (**(code **)(**(int **)(in_stack_00000004 + 0xc) + 0xc))
                      (*(int **)(in_stack_00000004 + 0xc),in_stack_00000008);
    if (in_stack_00000014 != (int *)0x0) {
      *in_stack_00000014 = iVar1;
      in_stack_00000014[1] = iVar1 >> 0x1f;
    }
    *in_FS_OFFSET = uStack_1c;
    FUN_0041473a();
    return;
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_0041473a();
  return;
}


