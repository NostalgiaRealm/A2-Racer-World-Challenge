
/* ==== FUN_00474f00 @ 00474f00 ==== 
 * signature: undefined FUN_00474f00(void)
 * body: 00474f00-00474f10
 */

void __fastcall FUN_00474f00(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)((int)piVar1 + 0x11) = 0;
                    /* WARNING: Could not recover jumptable at 0x00474f0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}


