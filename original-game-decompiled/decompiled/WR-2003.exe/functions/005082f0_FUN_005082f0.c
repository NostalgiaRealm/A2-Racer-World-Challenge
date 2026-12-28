
/* ==== FUN_005082f0 @ 005082f0 ==== 
 * signature: undefined FUN_005082f0(void)
 * body: 005082f0-00508445
 */

undefined4 * __fastcall FUN_005082f0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_14 [4];
  undefined **local_10;
  int local_c;
  undefined **local_8;
  undefined **local_4;
  
  FUN_00554d20();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_0061aaa4;
  local_10 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_VirtualDeviceId_006496a8);
  piVar2 = (int *)FUN_00554e70(&local_c,local_14,&local_10);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[5] != 0) {
    FUN_00401e50();
  }
  param_1[5] = *piVar2;
  if (local_c != 0) {
    FUN_00401e50();
  }
  FUN_004780a0();
  local_8 = &PTR_FUN_0061aa9c;
  FUN_00477f50(s_PresetName_0064969c);
  uVar3 = FUN_00554e70(&local_c,local_14,&local_8);
  FUN_0041b5b0(uVar3);
  if (local_c != 0) {
    FUN_00401e50();
  }
  FUN_004780a0();
  local_4 = &PTR_FUN_0061aa9c;
  FUN_00477f50(s_PresetIniFileName_00649688);
  uVar3 = FUN_00554e70(&local_c,local_14,&local_4);
  FUN_0041b5b0(uVar3);
  FUN_0041bad0();
  FUN_004780a0();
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
  *param_1 = &PTR_FUN_0061aa94;
  return param_1;
}


