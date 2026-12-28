
/* ==== FUN_00401e50 @ 00401e50 ==== 
 * signature: undefined FUN_00401e50(void)
 * body: 00401e50-00401e6a
 */

void __fastcall FUN_00401e50(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (param_1[1] = 0xffffffff, param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}


