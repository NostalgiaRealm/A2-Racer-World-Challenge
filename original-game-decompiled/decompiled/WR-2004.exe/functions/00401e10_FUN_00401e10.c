
/* ==== FUN_00401e10 @ 00401e10 ==== 
 * signature: undefined FUN_00401e10(void)
 * body: 00401e10-00401e26
 */

void __fastcall FUN_00401e10(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    param_1[1] = 0xffffffff;
    (**(code **)*param_1)(1);
  }
  return;
}


