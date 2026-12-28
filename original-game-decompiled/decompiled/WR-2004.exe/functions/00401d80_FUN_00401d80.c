
/* ==== FUN_00401d80 @ 00401d80 ==== 
 * signature: undefined FUN_00401d80(void)
 * body: 00401d80-00401dfc
 */

undefined4 * __thiscall FUN_00401d80(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x2e];
  *param_1 = &PTR_FUN_006084e4;
  if (iVar1 != 0) {
    FUN_0041b5d0();
    FUN_00475e70();
    FUN_0053eb80();
    FUN_00479b20(iVar1);
    param_1[0x2e] = 0;
  }
  FUN_0041b330(0);
  param_1[0x31] = 0;
  FUN_0053eb80();
  FUN_00549f80();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


