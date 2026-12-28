
/* ==== FUN_004ffde0 @ 004ffde0 ==== 
 * signature: undefined FUN_004ffde0(void)
 * body: 004ffde0-004ffdf5
 */

void __fastcall FUN_004ffde0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))();
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x004ffdf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x20))();
    return;
  }
  return;
}


