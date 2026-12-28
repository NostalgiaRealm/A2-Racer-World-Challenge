
/* ==== FUN_00430470 @ 00430470 ==== 
 * signature: undefined __register FUN_00430470(void)
 * body: 00430470-0043048b
 */

void FUN_00430470(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(*(int *)(unaff_EBP + -4) + 0x48);
  if (piVar1 != (int *)0x0) {
    FUN_00402d60(piVar1);
    *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x48) = 0;
  }
  return;
}


