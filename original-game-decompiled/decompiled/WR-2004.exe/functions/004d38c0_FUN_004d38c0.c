
/* ==== FUN_004d38c0 @ 004d38c0 ==== 
 * signature: undefined FUN_004d38c0(void)
 * body: 004d38c0-004d38ce
 */

uint __fastcall FUN_004d38c0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
                    /* WARNING: Could not recover jumptable at 0x004d38cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x34))();
  return uVar1;
}


