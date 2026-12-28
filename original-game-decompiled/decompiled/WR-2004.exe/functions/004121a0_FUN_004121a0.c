
/* ==== FUN_004121a0 @ 004121a0 ==== 
 * signature: undefined FUN_004121a0(void)
 * body: 004121a0-00412241
 */

undefined4 * __thiscall FUN_004121a0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00608b8c;
  FUN_0041b330(0);
  if (param_1[3] != 0) {
    FUN_00401e10();
  }
  param_1[3] = 0;
  param_1[5] = 0;
  FUN_0041b060(1);
  FUN_0041b060(1);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_00401e00();
  }
  if ((param_1[2] != 0) && (iVar1 = *(int *)(param_1[2] + 8), iVar1 != 0)) {
    iVar2 = FUN_004020f0();
    if (iVar2 == 1) {
      FUN_004020d0(iVar1);
    }
  }
  FUN_0041b5d0();
  FUN_004ff750();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


