
/* ==== FUN_00401dd0 @ 00401dd0 ==== 
 * signature: undefined FUN_00401dd0(void)
 * body: 00401dd0-00401e4c
 */

undefined4 * __thiscall FUN_00401dd0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x2e];
  *param_1 = &PTR_FUN_006144d8;
  if (iVar1 != 0) {
    FUN_0041bad0();
    FUN_004780a0();
    FUN_0041beb0();
    FUN_0047bc80(iVar1);
    param_1[0x2e] = 0;
  }
  FUN_0041bb00(0);
  param_1[0x31] = 0;
  FUN_0041beb0();
  FUN_0054f760();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


