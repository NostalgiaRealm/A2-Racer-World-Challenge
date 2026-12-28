
/* ==== FUN_00463a10 @ 00463a10 ==== 
 * signature: undefined FUN_00463a10(void)
 * body: 00463a10-00463a28
 */

void __fastcall FUN_00463a10(int param_1)

{
  int *piVar1;
  
  if ((*(char *)(param_1 + 0x18) != *(char *)(param_1 + 0x19)) &&
     (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
    *(undefined1 *)((int)piVar1 + 0x11) = 0;
                    /* WARNING: Could not recover jumptable at 0x00463a25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}


