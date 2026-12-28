
/* ==== FUN_00465550 @ 00465550 ==== 
 * signature: undefined FUN_00465550(void)
 * body: 00465550-00465568
 */

void __fastcall FUN_00465550(int param_1)

{
  int *piVar1;
  
  if ((*(char *)(param_1 + 0x18) != *(char *)(param_1 + 0x19)) &&
     (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
    *(undefined1 *)((int)piVar1 + 0x11) = 0;
                    /* WARNING: Could not recover jumptable at 0x00465565. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}


