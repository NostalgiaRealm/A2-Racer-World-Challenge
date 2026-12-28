
/* ==== FUN_00442d10 @ 00442d10 ==== 
 * signature: undefined FUN_00442d10(void)
 * body: 00442d10-00442d26
 */

void __fastcall FUN_00442d10(int param_1)

{
  undefined4 uStack00000004;
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x00442d21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
    return;
  }
  return;
}


