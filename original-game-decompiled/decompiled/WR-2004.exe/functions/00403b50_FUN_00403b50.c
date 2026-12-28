
/* ==== FUN_00403b50 @ 00403b50 ==== 
 * signature: undefined FUN_00403b50(void)
 * body: 00403b50-00403c07
 */

undefined4 * __thiscall FUN_00403b50(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00608784;
  iVar1 = param_1[0x18];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  param_1[0x18] = 0;
  if ((param_1[0x1d] != 0) && (iVar1 = *(int *)(param_1[0x1d] + 8), iVar1 != 0)) {
    iVar2 = FUN_004020f0();
    if (iVar2 == 1) {
      FUN_004020d0(iVar1);
    }
  }
  if (param_1[0x1d] != 0) {
    FUN_00401e10();
  }
  if ((param_1[0x1c] != 0) && (iVar1 = *(int *)(param_1[0x1c] + 8), iVar1 != 0)) {
    iVar2 = FUN_004020f0();
    if (iVar2 == 1) {
      FUN_004020d0(iVar1);
    }
  }
  FUN_0041b5d0();
  FUN_0041b570(1);
  if (param_1[0x18] != 0) {
    FUN_00401e10();
  }
  FUN_004034b0();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


