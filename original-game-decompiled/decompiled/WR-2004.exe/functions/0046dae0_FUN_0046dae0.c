
/* ==== FUN_0046dae0 @ 0046dae0 ==== 
 * signature: undefined FUN_0046dae0(void)
 * body: 0046dae0-0046db35
 */

void __fastcall FUN_0046dae0(int *param_1)

{
  int iVar1;
  int unaff_retaddr;
  int *local_4;
  
  local_4 = param_1;
  FUN_00479110(&local_4);
  iVar1 = FUN_00475480();
  FUN_00475e70();
  (**(code **)(*param_1 + 0x14))((float)iVar1 * 0.01);
  param_1[9] = unaff_retaddr;
  param_1[10] = unaff_retaddr;
  param_1[0xb] = unaff_retaddr;
  return;
}


