
/* ==== FUN_0047b670 @ 0047b670 ==== 
 * signature: undefined FUN_0047b670(void)
 * body: 0047b670-0047b69f
 */

void __fastcall FUN_0047b670(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = thunk_FUN_00479a60(0x24);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005644b0(*(int *)(param_1 + 4) + 6,1);
  }
  *(int **)(param_1 + 8) = piVar2;
                    /* WARNING: Could not recover jumptable at 0x0047b69d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 4))();
  return;
}


