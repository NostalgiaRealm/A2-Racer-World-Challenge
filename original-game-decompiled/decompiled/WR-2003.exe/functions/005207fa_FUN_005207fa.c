
/* ==== FUN_005207fa @ 005207fa ==== 
 * signature: undefined FUN_005207fa(void)
 * body: 005207fa-0052086f
 */

void __fastcall FUN_005207fa(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0053d660();
  if (iVar1 < 1) {
    param_1[0x26] = -1;
  }
  else {
    param_1[0x26] = param_1[0x26] + -1;
    if (param_1[0x26] < 0) {
      param_1[0x26] = iVar1 + -1;
    }
  }
  FUN_00520763();
  (**(code **)(*param_1 + 0x14))();
  return;
}


