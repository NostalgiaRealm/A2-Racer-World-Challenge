
/* ==== FUN_00476626 @ 00476626 ==== 
 * signature: undefined FUN_00476626(void)
 * body: 00476626-0047662e
 */

void __fastcall FUN_00476626(int *param_1)

{
  *(undefined1 *)((int)param_1 + 0x11) = 0;
                    /* WARNING: Could not recover jumptable at 0x0047662c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc))();
  return;
}


