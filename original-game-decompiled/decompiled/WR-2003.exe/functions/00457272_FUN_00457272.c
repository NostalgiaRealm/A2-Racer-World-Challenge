
/* ==== FUN_00457272 @ 00457272 ==== 
 * signature: undefined FUN_00457272(void)
 * body: 00457272-0045727f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00457243) overlaps instruction at (ram,0x00457242)
    */

uint FUN_00457272(void)

{
  uint uVar1;
  int unaff_EBX;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_00000010;
  
  uVar1 = *(uint *)(unaff_ESI + 0x38);
  uVar2 = unaff_EBX + 1;
  if (uVar1 <= uVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar1 <= unaff_ESI + 1U) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  while( true ) {
    uVar2 = uVar2 + 1;
    if (*(uint *)(unaff_ESI + 0x39) <= uVar2) break;
    FUN_0059da20(*(undefined4 *)(*(int *)(unaff_ESI + 0x19) + uVar2 * 4));
    in_stack_00000010 = FUN_0059ca40(*(undefined4 *)(*(int *)(unaff_ESI + 0x31) + uVar2 * 4));
    (**(code **)(**(int **)(unaff_EDI + 0x4c) + 0xc))(&stack0x00000010,4);
  }
  return *(uint *)(unaff_ESI + 0x39);
}


