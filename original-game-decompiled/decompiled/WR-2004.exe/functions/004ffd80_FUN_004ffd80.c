
/* ==== FUN_004ffd80 @ 004ffd80 ==== 
 * signature: undefined FUN_004ffd80(void)
 * body: 004ffd80-004ffd95
 */

void __fastcall FUN_004ffd80(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 4))();
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x004ffd91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x14))();
    return;
  }
  return;
}


