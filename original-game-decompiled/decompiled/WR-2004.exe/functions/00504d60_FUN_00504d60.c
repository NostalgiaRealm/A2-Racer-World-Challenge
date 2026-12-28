
/* ==== FUN_00504d60 @ 00504d60 ==== 
 * signature: undefined FUN_00504d60(void)
 * body: 00504d60-00504f3e
 */

undefined4 * __fastcall FUN_00504d60(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_1c [4];
  undefined **local_18;
  int local_14;
  undefined **local_10;
  undefined **local_c;
  undefined **local_8;
  undefined **local_4;
  
  FUN_0054f3c0();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_0060eb14;
  local_18 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_TextIdName_0063b2e0);
  piVar2 = (int *)FUN_0054f500(&local_14,local_1c,&local_18);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[5] != 0) {
    FUN_00401e10();
  }
  param_1[5] = *piVar2;
  if (local_14 != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  local_10 = &PTR_FUN_0060eac4;
  FUN_00475d20(s_NIFFolder_0063b3c0);
  piVar2 = (int *)FUN_0054f500(&local_14,local_1c,&local_10);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[6] != 0) {
    FUN_00401e10();
  }
  param_1[6] = *piVar2;
  if (local_14 != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  local_c = &PTR_FUN_0060eac4;
  FUN_00475d20(s_NIFName_0063b3b8);
  piVar2 = (int *)FUN_0054f500(&local_14,local_1c,&local_c);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[7] != 0) {
    FUN_00401e10();
  }
  param_1[7] = *piVar2;
  if (local_14 != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  local_8 = &PTR_FUN_0060eac4;
  FUN_00475d20(s_IniFilename_0063b3ac);
  uVar3 = FUN_0054f500(&local_14,local_1c,&local_8);
  FUN_0050ab40(uVar3);
  FUN_0041b5d0();
  FUN_00475e70();
  local_4 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_Locked_0063b2cc);
  uVar3 = FUN_0054f500(&local_14,local_1c,&local_4);
  FUN_0050ab40(uVar3);
  FUN_0041b5d0();
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060eb0c;
  return param_1;
}


