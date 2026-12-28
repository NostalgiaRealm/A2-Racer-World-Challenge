
/* ==== FUN_00520870 @ 00520870 ==== 
 * signature: undefined FUN_00520870(void)
 * body: 00520870-005208e5
 */

void __fastcall FUN_00520870(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0053d660();
  if (iVar1 < 1) {
    param_1[0x26] = -1;
  }
  else {
    param_1[0x26] = param_1[0x26] + 1;
    if (iVar1 <= param_1[0x26]) {
      param_1[0x26] = 0;
    }
  }
  FUN_00520763();
  (**(code **)(*param_1 + 0x14))();
  return;
}


