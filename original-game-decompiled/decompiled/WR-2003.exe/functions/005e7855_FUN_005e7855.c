
/* ==== FUN_005e7855 @ 005e7855 ==== 
 * signature: undefined FUN_005e7855(void)
 * body: 005e7855-005e78cb;005e78cd-005e79fe
 */

void FUN_005e7855(void)

{
  int unaff_EBX;
  int unaff_EDI;
  int in_stack_00000020;
  int in_stack_00000024;
  
  FUN_005e7a00();
  FUN_00424060();
  FUN_00424060();
  if (-1 < DAT_00667dc8) {
    FUN_00424060();
    if (DAT_006684b0 != 0) {
      FUN_00424060();
    }
    if ((DAT_00667e24 != 0) || (DAT_00667e18 != 0)) {
      FUN_00424060();
    }
    FUN_00424060();
  }
  if ((DAT_006675b4 == 0) || ((DAT_00667e24 == 0 && ((unaff_EDI != 0 || (unaff_EBX != 0)))))) {
    if ((in_stack_00000024 != 2) && (DAT_006677a4 + 1 < DAT_00668490)) {
      FUN_00424060();
      FUN_005ef520();
      if (DAT_006676e8 != 0) {
        FUN_005ec8b0();
        FUN_005eceb0();
        FUN_005e7560();
      }
    }
    if (DAT_0066766c != 0) {
      FUN_005ed3b0();
    }
  }
  else {
    FUN_005f5aa0();
  }
  if (in_stack_00000024 == 0) {
    in_stack_00000024 = 5;
  }
  else if (in_stack_00000024 == 2) {
    FUN_005fc7d0();
  }
  else if ((in_stack_00000024 == 3) && (DAT_00667640 == 0)) {
    FUN_005fc6f0();
  }
  if (DAT_00667e04 != 0) {
    FUN_00424060();
    FUN_0055a55a();
    in_stack_00000024 = in_stack_00000020;
  }
  DAT_00667e04 = 1;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_00667c7c,in_stack_00000024);
}


