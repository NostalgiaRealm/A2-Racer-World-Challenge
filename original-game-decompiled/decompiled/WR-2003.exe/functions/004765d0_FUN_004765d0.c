
/* ==== FUN_004765d0 @ 004765d0 ==== 
 * signature: undefined FUN_004765d0(void)
 * body: 004765d0-004765e0
 */

void __fastcall FUN_004765d0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)((int)piVar1 + 0x11) = 0;
                    /* WARNING: Could not recover jumptable at 0x004765dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}


