
/* ==== FUN_0045efd0 @ 0045efd0 ==== 
 * signature: undefined FUN_0045efd0(void)
 * body: 0045efd0-0045efee
 */

undefined4 __fastcall FUN_0045efd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x94);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0045efe6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0x84))();
    return uVar2;
  }
  return 0;
}


