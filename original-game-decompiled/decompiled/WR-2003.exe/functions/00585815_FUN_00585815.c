
/* ==== FUN_00585815 @ 00585815 ==== 
 * signature: undefined FUN_00585815(void)
 * body: 00585815-0058581f
 */

/* WARNING: Instruction at (ram,0x005857fc) overlaps instruction at (ram,0x005857fa)
    */

undefined4 __thiscall FUN_00585815(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint in_EAX;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_retaddr;
  int in_stack_00000010;
  
  if (in_EAX <= unaff_ESI + 1U) {
    *(byte *)(param_1 + -0x1bd17) = *(byte *)(param_1 + -0x1bd17) | (byte)param_1;
    (**(code **)(unaff_retaddr + 0x55))(param_1);
    piVar1 = (int *)(extraout_ECX + 0xfc);
    for (piVar3 = piVar1; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
      if (*piVar3 == in_stack_00000010) {
        if (piVar3 != (int *)0x0) {
          return 0;
        }
        break;
      }
    }
    if (in_stack_00000010 != 0) {
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_0047bb40(8);
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar2;
          piVar3[1] = 0;
        }
        piVar3[1] = *(int *)(extraout_ECX + 0x100);
        *(int **)(extraout_ECX + 0x100) = piVar3;
      }
      *piVar1 = in_stack_00000010;
    }
    piVar1 = (int *)(in_stack_00000010 + 0xf4);
    for (piVar3 = piVar1; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
      if (*piVar3 == extraout_ECX) {
        if (piVar3 != (int *)0x0) {
          return 1;
        }
        break;
      }
    }
    unaff_EBP = in_stack_00000010;
    if (extraout_ECX != 0) {
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_0047bb40(8);
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar2;
          piVar3[1] = 0;
        }
        piVar3[1] = *(int *)(in_stack_00000010 + 0xf8);
        *(int **)(in_stack_00000010 + 0xf8) = piVar3;
      }
      *piVar1 = extraout_ECX;
    }
  }
  FUN_00585760(unaff_EBP);
  return 1;
}


