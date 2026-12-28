
/* ==== FUN_0056f370 @ 0056f370 ==== 
 * signature: undefined FUN_0056f370(void)
 * body: 0056f370-0056f38d
 */

undefined4 __fastcall FUN_0056f370(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0056f37b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
    return uVar1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    return **(undefined4 **)(*(int *)(param_1 + 0x10) + 0x34);
  }
  return 0;
}


