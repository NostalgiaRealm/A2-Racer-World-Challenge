
/* ==== FUN_0049b370 @ 0049b370 ==== 
 * signature: undefined FUN_0049b370(void)
 * body: 0049b370-0049b39a
 */

void __fastcall FUN_0049b370(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x16];
  if (iVar1 != 0) {
    FUN_00601260();
    thunk_FUN_00479b20(iVar1);
    param_1[0x16] = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0049b398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}


