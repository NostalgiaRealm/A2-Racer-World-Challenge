
/* ==== FUN_005c8540 @ 005c8540 ==== 
 * signature: undefined FUN_005c8540(void)
 * body: 005c8540-005c8552
 */

void __fastcall FUN_005c8540(undefined4 *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x005c854e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)();
    return;
  }
  return;
}


