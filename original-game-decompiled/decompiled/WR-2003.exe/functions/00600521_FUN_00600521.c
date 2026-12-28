
/* ==== FUN_00600521 @ 00600521 ==== 
 * signature: undefined FUN_00600521(void)
 * body: 00600521-0060052f
 */

void FUN_00600521(void)

{
  int *piVar1;
  int unaff_EBX;
  
  piVar1 = (int *)(unaff_EBX + -0x3f7af73c);
  *piVar1 = *piVar1 + 1;
  if (*piVar1 == 0) {
    return;
  }
  *(int *)(unaff_EBX + 0x5e5f0cc4) = *(int *)(unaff_EBX + 0x5e5f0cc4) + 1;
  return;
}


