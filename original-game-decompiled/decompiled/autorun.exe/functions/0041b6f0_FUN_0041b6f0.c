
/* ==== FUN_0041b6f0 @ 0041b6f0 ==== 
 * signature: undefined __register FUN_0041b6f0(void)
 * body: 0041b6f0-0041b710
 */

void FUN_0041b6f0(void)

{
  int unaff_EBP;
  
  FUN_00415a5c(*(HGDIOBJ *)(unaff_EBP + -8));
  if (*(int *)(unaff_EBP + -4) != 0) {
    DeleteObject(*(HGDIOBJ *)(unaff_EBP + -4));
  }
  FUN_004034d4();
                    /* WARNING: Subroutine does not return */
  FUN_00403528();
}


