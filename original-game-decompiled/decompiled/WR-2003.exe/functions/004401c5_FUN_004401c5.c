
/* ==== FUN_004401c5 @ 004401c5 ==== 
 * signature: undefined FUN_004401c5(void)
 * body: 004401c5-004401cf
 */

/* WARNING: Instruction at (ram,0x004401a5) overlaps instruction at (ram,0x004401a4)
    */

int FUN_004401c5(void)

{
  int iVar1;
  char in_AL;
  int unaff_EBX;
  int unaff_EBP;
  int in_stack_00000014;
  
  if (in_AL == -0x48) {
    return unaff_EBP;
  }
  do {
    unaff_EBP = unaff_EBP + -1;
    FUN_0043f7d0();
    do {
      unaff_EBX = unaff_EBX + -1;
      if (unaff_EBX < 0) {
        return unaff_EBP;
      }
      iVar1 = *(int *)(*(int *)(in_stack_00000014 + 4) + unaff_EBX * 4);
      FUN_0043da00();
      iVar1 = *(int *)(iVar1 + 0x40);
      FUN_0043b450();
    } while ((*(uint *)(iVar1 + 0x54) & 0x300) != 0x100);
  } while( true );
}


