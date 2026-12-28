
/* ==== FUN_004ccf44 @ 004ccf44 ==== 
 * signature: undefined FUN_004ccf44(void)
 * body: 004ccf44-004ccf4f
 */

void FUN_004ccf44(void)

{
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar1;
  float10 in_ST0;
  float in_stack_00000014;
  
  if (0x5b < unaff_ESI) {
    return;
  }
  while( true ) {
    fVar1 = (float10)FUN_00490360((float)(in_ST0 * (float10)0.5));
    *(float *)(unaff_ESI + unaff_EDI) = (float)fVar1;
    unaff_ESI = unaff_ESI + 4;
    if (0x6b < unaff_ESI) break;
    unaff_EDI = *(int *)(unaff_EBX + 8);
    if (unaff_ESI < 100) {
      in_ST0 = (float10)in_stack_00000014;
    }
    else {
      in_ST0 = (float10)1.0 - (float10)in_stack_00000014;
    }
  }
  return;
}


