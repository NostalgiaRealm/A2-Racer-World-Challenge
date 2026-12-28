
/* ==== FUN_004296b0 @ 004296b0 ==== 
 * signature: undefined __register FUN_004296b0(void)
 * body: 004296b0-004296d1
 */

void FUN_004296b0(void)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBP;
  
  piVar1 = FUN_0043a164(*(int **)(unaff_EBP + -4));
  if (piVar1 != (int *)0x0) {
    FUN_00424c70(piVar1,extraout_EDX,extraout_ECX);
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xc) = 1;
  return;
}


