
/* ==== FUN_00410c40 @ 00410c40 ==== 
 * signature: undefined FUN_00410c40(void)
 * body: 00410c40-00410cb3
 */

undefined4 * __thiscall FUN_00410c40(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_006085a0;
  if (param_1[0x15] != 0) {
    FUN_00401e10();
  }
  param_1[0x15] = 0;
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  param_1[0x16] = 0;
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  FUN_0053eb80();
  FUN_0054a670();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


