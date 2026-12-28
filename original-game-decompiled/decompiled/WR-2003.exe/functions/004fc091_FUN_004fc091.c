
/* ==== FUN_004fc091 @ 004fc091 ==== 
 * signature: undefined FUN_004fc091(void)
 * body: 004fc091-004fc09f
 */

void FUN_004fc091(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *extraout_ECX;
  char extraout_DL;
  int unaff_EBX;
  int unaff_ESI;
  int *in_stack_00000014;
  
  *(int *)(unaff_EBX + 0x43890447) = *(int *)(unaff_EBX + 0x43890447) + -1;
  DirectDrawEnumerateA();
  *(char *)(unaff_ESI + 0x57) = *(char *)(unaff_ESI + 0x57) + extraout_DL;
  if (*in_stack_00000014 != 0) {
    piVar1 = (int *)(*in_stack_00000014 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)*extraout_ECX;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (puVar2 == (undefined4 *)0x0) {
        *extraout_ECX = *in_stack_00000014;
        return;
      }
      (**(code **)*puVar2)();
    }
    *extraout_ECX = *in_stack_00000014;
    return;
  }
  *extraout_ECX = *in_stack_00000014;
  return;
}


