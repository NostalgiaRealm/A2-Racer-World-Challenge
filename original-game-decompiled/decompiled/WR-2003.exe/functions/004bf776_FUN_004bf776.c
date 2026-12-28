
/* ==== FUN_004bf776 @ 004bf776 ==== 
 * signature: undefined FUN_004bf776(void)
 * body: 004bf776-004bf77f
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_004bf776(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int unaff_EBX;
  
  piVar1 = (int *)(unaff_EBX + -0x7afbdbb4);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = (undefined4 *)*param_1;
      *param_1 = 1;
      pcVar3 = (code *)*puVar2;
      param_1[-1] = 0x4bf773;
      (*pcVar3)();
    }
  }
  return;
}


