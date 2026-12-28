
/* ==== FUN_004033f0 @ 004033f0 ==== 
 * signature: undefined FUN_004033f0(void)
 * body: 004033f0-004034a6
 */

undefined4 * __thiscall FUN_004033f0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060873c;
  FUN_00403770();
  FUN_0041b330(0);
  FUN_0041b330(0);
  FUN_0041b330(0);
  FUN_0041b330(0);
  FUN_0041b570(1);
  iVar1 = param_1[0x15];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  iVar1 = param_1[0x14];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  iVar1 = param_1[0x13];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  if (param_1[4] != 0) {
    FUN_00401e10();
  }
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


