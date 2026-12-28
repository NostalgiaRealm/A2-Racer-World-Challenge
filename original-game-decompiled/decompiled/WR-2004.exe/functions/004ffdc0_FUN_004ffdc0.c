
/* ==== FUN_004ffdc0 @ 004ffdc0 ==== 
 * signature: undefined FUN_004ffdc0(void)
 * body: 004ffdc0-004ffdd5
 */

void __fastcall FUN_004ffdc0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))();
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x004ffdd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1c))();
    return;
  }
  return;
}


