
/* ==== FUN_005695c0 @ 005695c0 ==== 
 * signature: undefined FUN_005695c0(void)
 * body: 005695c0-005695f1
 */

void __thiscall FUN_005695c0(int *param_1,int param_2,undefined4 param_3)

{
  param_1[0x46] = param_2;
  *(char *)(param_1 + 0x47) = (char)param_3;
  FUN_0057eb30(param_2,param_3);
  (**(code **)(*param_1 + 0x90))();
  return;
}


