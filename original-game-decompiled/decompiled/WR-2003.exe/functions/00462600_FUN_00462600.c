
/* ==== FUN_00462600 @ 00462600 ==== 
 * signature: undefined FUN_00462600(void)
 * body: 00462600-00462618
 */

void __fastcall FUN_00462600(int param_1)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) &&
     (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
    *(undefined1 *)((int)piVar1 + 0x11) = 0;
                    /* WARNING: Could not recover jumptable at 0x00462615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}


