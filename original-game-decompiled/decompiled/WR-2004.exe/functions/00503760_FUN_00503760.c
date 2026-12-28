
/* ==== FUN_00503760 @ 00503760 ==== 
 * signature: undefined FUN_00503760(void)
 * body: 00503760-005038b5
 */

undefined4 * __fastcall FUN_00503760(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_14 [4];
  undefined **local_10;
  int local_c;
  undefined **local_8;
  undefined **local_4;
  
  FUN_0054f3c0();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_0060eacc;
  local_10 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_VirtualDeviceId_0063b1ec);
  piVar2 = (int *)FUN_0054f500(&local_c,local_14,&local_10);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[5] != 0) {
    FUN_00401e10();
  }
  param_1[5] = *piVar2;
  if (local_c != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  local_8 = &PTR_FUN_0060eac4;
  FUN_00475d20(s_PresetName_0063b1e0);
  uVar3 = FUN_0054f500(&local_c,local_14,&local_8);
  FUN_0050ab40(uVar3);
  if (local_c != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  local_4 = &PTR_FUN_0060eac4;
  FUN_00475d20(s_PresetIniFileName_0063b1cc);
  uVar3 = FUN_0054f500(&local_c,local_14,&local_4);
  FUN_0050ab40(uVar3);
  FUN_0041b5d0();
  FUN_00475e70();
  *(undefined2 *)(param_1 + 8) = 1;
  *(undefined4 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined4 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0x33) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x3f000000;
  *param_1 = &PTR_FUN_0060eabc;
  return param_1;
}


