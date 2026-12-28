
/* ==== FUN_004019a0 @ 004019a0 ==== 
 * signature: undefined FUN_004019a0(void)
 * body: 004019a0-004019b3
 */

void __fastcall FUN_004019a0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}


