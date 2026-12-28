
/* ==== FUN_004c38ce @ 004c38ce ==== 
 * signature: undefined FUN_004c38ce(void)
 * body: 004c38ce-004c3903
 */

void FUN_004c38ce(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_EBP;
  int unaff_ESI;
  float10 fVar2;
  
  do {
    iVar1 = *(int *)(unaff_EBP + 8);
    fVar2 = (float10)FUN_004c0250(param_3,0,0x3f800000);
    *(float *)(unaff_ESI + iVar1) = (float)fVar2;
    unaff_ESI = unaff_ESI + 4;
  } while (unaff_ESI < 0x5c);
  return;
}


