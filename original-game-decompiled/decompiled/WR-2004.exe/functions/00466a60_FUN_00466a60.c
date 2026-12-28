
/* ==== FUN_00466a60 @ 00466a60 ==== 
 * signature: undefined FUN_00466a60(void)
 * body: 00466a60-00466bc6
 */

undefined4 * __thiscall FUN_00466a60(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060a004;
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_00401050(param_1 + 0x56,4,3,FUN_00475e70);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045f870();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_004ac990(1);
  if ((((param_1[0x25] != 0) && (iVar2 = *(int *)(param_1[0x25] + 8), iVar2 != 0)) &&
      (*(int *)(iVar2 + 4) != 0)) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
    FUN_004020d0(iVar2);
  }
  if (param_1[0x25] != 0) {
    FUN_00401e10();
  }
  FUN_00474620(1);
  *param_1 = &PTR_FUN_0060a134;
  if (param_1[0x22] != 0) {
    piVar1 = (int *)(param_1[0x22] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


