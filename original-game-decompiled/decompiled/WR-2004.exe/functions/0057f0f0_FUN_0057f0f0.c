
/* ==== FUN_0057f0f0 @ 0057f0f0 ==== 
 * signature: undefined FUN_0057f0f0(void)
 * body: 0057f0f0-0057f10c
 */

void __fastcall FUN_0057f0f0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[6];
  (**(code **)(*param_1 + 0x90))();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0057f105. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xac))();
    return;
  }
  return;
}


