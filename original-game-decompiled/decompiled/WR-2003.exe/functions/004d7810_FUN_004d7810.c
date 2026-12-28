
/* ==== FUN_004d7810 @ 004d7810 ==== 
 * signature: undefined FUN_004d7810(void)
 * body: 004d7810-004d781e
 */

uint __fastcall FUN_004d7810(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
                    /* WARNING: Could not recover jumptable at 0x004d781c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x34))();
  return uVar1;
}


