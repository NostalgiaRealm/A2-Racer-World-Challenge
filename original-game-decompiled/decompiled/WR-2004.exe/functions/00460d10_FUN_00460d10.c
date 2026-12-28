
/* ==== FUN_00460d10 @ 00460d10 ==== 
 * signature: undefined FUN_00460d10(void)
 * body: 00460d10-00460d28
 */

void __fastcall FUN_00460d10(int param_1)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) &&
     (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
    *(undefined1 *)((int)piVar1 + 0x11) = 0;
                    /* WARNING: Could not recover jumptable at 0x00460d25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}


