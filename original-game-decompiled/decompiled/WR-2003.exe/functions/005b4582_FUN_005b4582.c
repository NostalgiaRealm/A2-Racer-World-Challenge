
/* ==== FUN_005b4582 @ 005b4582 ==== 
 * signature: undefined FUN_005b4582(void)
 * body: 005b4582-005b458f
 */

void __fastcall FUN_005b4582(undefined4 param_1,undefined4 *param_2)

{
  int unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  byte in_CF;
  
  *(int *)((int)param_2 + 1) = *(int *)((int)param_2 + 1) + unaff_EBP + (uint)in_CF;
  (*(code *)*param_2)();
  *(undefined4 *)(unaff_EDI + 0x10) = unaff_ESI;
  return;
}


