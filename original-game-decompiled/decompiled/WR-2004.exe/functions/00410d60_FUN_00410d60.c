
/* ==== FUN_00410d60 @ 00410d60 ==== 
 * signature: undefined FUN_00410d60(void)
 * body: 00410d60-00410dcb
 */

undefined4 * __thiscall FUN_00410d60(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_006085c8;
  if (param_1[0x15] != 0) {
    FUN_00401e10();
  }
  param_1[0x15] = 0;
  if ((((param_1[0x15] != 0) && (iVar1 = *(int *)(param_1[0x15] + 8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_004020d0(iVar1);
  }
  if (param_1[0x15] != 0) {
    FUN_00401e10();
  }
  FUN_0054a670();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


