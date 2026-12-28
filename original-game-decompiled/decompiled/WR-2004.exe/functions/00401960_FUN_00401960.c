
/* ==== FUN_00401960 @ 00401960 ==== 
 * signature: undefined FUN_00401960(void)
 * body: 00401960-0040196f
 */

void __fastcall FUN_00401960(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (**(code **)*param_1)(1);
  }
  return;
}


