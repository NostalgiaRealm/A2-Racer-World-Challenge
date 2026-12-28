
/* ==== FUN_004308d0 @ 004308d0 ==== 
 * signature: undefined FUN_004308d0(void)
 * body: 004308d0-004308e6
 */

void __fastcall FUN_004308d0(int *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1[1] != 0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x004308e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 4))();
    return;
  }
  return;
}


