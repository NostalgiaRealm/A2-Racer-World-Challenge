
/* ==== FUN_004264f0 @ 004264f0 ==== 
 * signature: undefined FUN_004264f0(void)
 * body: 004264f0-00426503
 */

void __fastcall FUN_004264f0(int *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1 != (int *)0x0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x004264fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  return;
}


