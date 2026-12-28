
/* ==== FUN_00509d40 @ 00509d40 ==== 
 * signature: undefined FUN_00509d40(void)
 * body: 00509d40-00509fdc
 */

undefined4 * __fastcall FUN_00509d40(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_24 [4];
  undefined **local_20;
  int *local_1c;
  undefined1 local_18 [4];
  undefined **local_14;
  undefined **local_10;
  undefined **local_c;
  undefined **local_8;
  undefined **local_4;
  
  FUN_00554d20();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0061ab0c;
  local_20 = &PTR_FUN_0061aad4;
  FUN_00477f50(s_League1Id_00649968);
  local_1c = (int *)FUN_00554e70(local_18,local_24,&local_20);
  if (*local_1c != 0) {
    piVar1 = (int *)(*local_1c + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[5] != 0) {
    FUN_00401e50();
  }
  param_1[5] = *local_1c;
  FUN_0041bad0();
  FUN_004780a0();
  FUN_00477f50(s_League_00649960);
  FUN_00554af0(local_24);
  FUN_004780a0();
  local_14 = &PTR_FUN_0061aad4;
  FUN_00477f50(s_League2Id_00649954);
  uVar2 = FUN_00554e70(local_18,local_24,&local_14);
  FUN_0041b5b0(uVar2);
  FUN_0041bad0();
  FUN_004780a0();
  FUN_00477f50(s_League_00649960);
  FUN_00554af0(local_24);
  FUN_004780a0();
  local_10 = &PTR_FUN_0061aad4;
  FUN_00477f50(s_League3Id_00649948);
  uVar2 = FUN_00554e70(local_18,local_24,&local_10);
  FUN_0041b5b0(uVar2);
  FUN_0041bad0();
  FUN_004780a0();
  FUN_00477f50(s_League_00649960);
  FUN_00554af0(local_24);
  FUN_004780a0();
  local_c = &PTR_FUN_0061aad4;
  FUN_00477f50(s_League4Id_0064993c);
  uVar2 = FUN_00554e70(local_18,local_24,&local_c);
  FUN_0041b5b0(uVar2);
  FUN_0041bad0();
  FUN_004780a0();
  FUN_00477f50(s_League_00649960);
  FUN_00554af0(local_24);
  FUN_004780a0();
  local_8 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_UnlockCarId_00649930);
  uVar2 = FUN_00554e70(local_18,local_24,&local_8);
  FUN_0041b5b0(uVar2);
  FUN_0041bad0();
  FUN_004780a0();
  local_4 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_UnlockTrackId_00649920);
  uVar2 = FUN_00554e70(local_18,local_24,&local_4);
  FUN_0041b5b0(uVar2);
  FUN_0041bad0();
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061ab04;
  return param_1;
}


