
/* ==== FUN_00569eb0 @ 00569eb0 ==== 
 * signature: undefined FUN_00569eb0(void)
 * body: 00569eb0-00569ecd
 */

undefined4 __fastcall FUN_00569eb0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00569ebb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
    return uVar1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    return **(undefined4 **)(*(int *)(param_1 + 0x10) + 0x30);
  }
  return 0;
}


