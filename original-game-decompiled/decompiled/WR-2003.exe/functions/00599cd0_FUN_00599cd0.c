
/* ==== FUN_00599cd0 @ 00599cd0 ==== 
 * signature: undefined FUN_00599cd0(void)
 * body: 00599cd0-00599ced
 */

undefined4 __fastcall FUN_00599cd0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00599cdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0xc))();
    return uVar1;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    return **(undefined4 **)(*(int *)(param_1 + 0x38) + 0x34);
  }
  return 0;
}


