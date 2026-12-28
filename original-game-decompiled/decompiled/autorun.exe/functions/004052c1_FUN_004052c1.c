
/* ==== FUN_004052c1 @ 004052c1 ==== 
 * signature: undefined __register FUN_004052c1(void)
 * body: 004052c1-004052c2
 */

void FUN_004052c1(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = DAT_00449014;
  if (*(int **)(unaff_EBP + -4) == DAT_00449014) {
    DAT_00449014 = (int *)**(undefined4 **)(unaff_EBP + -4);
  }
  else {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      if (*piVar1 == *(int *)(unaff_EBP + -4)) {
        *piVar1 = **(int **)(unaff_EBP + -4);
        return;
      }
    }
  }
  return;
}


