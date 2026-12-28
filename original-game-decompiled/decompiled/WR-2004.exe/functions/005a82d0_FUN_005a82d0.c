
/* ==== FUN_005a82d0 @ 005a82d0 ==== 
 * signature: undefined FUN_005a82d0(void)
 * body: 005a82d0-005a832a
 */

int __thiscall FUN_005a82d0(int param_1,int param_2)

{
  int *piVar1;
  char extraout_AL;
  char extraout_AL_00;
  uint3 extraout_var;
  uint3 extraout_var_00;
  int iVar2;
  uint3 uVar3;
  
  FUN_005680d0(param_2);
  uVar3 = extraout_var;
  if (extraout_AL != '\0') {
    piVar1 = *(int **)(param_1 + 0xf0);
    if ((piVar1 == (int *)0x0) == (*(int *)(param_2 + 0xf0) == 0)) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))(*(int *)(param_2 + 0xf0));
        uVar3 = extraout_var_00;
        if (extraout_AL_00 == '\0') goto LAB_005a8323;
      }
                    /* WARNING: Could not recover jumptable at 0x005a8320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(**(int **)(param_1 + 0xec) + 0x1c))();
      return iVar2;
    }
  }
LAB_005a8323:
  return (uint)uVar3 << 8;
}


