
/* ==== FUN_00505170 @ 00505170 ==== 
 * signature: undefined FUN_00505170(void)
 * body: 00505170-0050540c
 */

undefined4 * __fastcall FUN_00505170(undefined4 *param_1)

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
  
  FUN_0054f3c0();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0060eb34;
  local_20 = &PTR_FUN_0060eafc;
  FUN_00475d20(s_League1Id_0063b494);
  local_1c = (int *)FUN_0054f500(local_18,local_24,&local_20);
  if (*local_1c != 0) {
    piVar1 = (int *)(*local_1c + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[5] != 0) {
    FUN_00401e10();
  }
  param_1[5] = *local_1c;
  FUN_0041b5d0();
  FUN_00475e70();
  FUN_00475d20(s_League_0063b48c);
  FUN_0054f1a0(local_24);
  FUN_00475e70();
  local_14 = &PTR_FUN_0060eafc;
  FUN_00475d20(s_League2Id_0063b480);
  uVar2 = FUN_0054f500(local_18,local_24,&local_14);
  FUN_0050ab40(uVar2);
  FUN_0041b5d0();
  FUN_00475e70();
  FUN_00475d20(s_League_0063b48c);
  FUN_0054f1a0(local_24);
  FUN_00475e70();
  local_10 = &PTR_FUN_0060eafc;
  FUN_00475d20(s_League3Id_0063b474);
  uVar2 = FUN_0054f500(local_18,local_24,&local_10);
  FUN_0050ab40(uVar2);
  FUN_0041b5d0();
  FUN_00475e70();
  FUN_00475d20(s_League_0063b48c);
  FUN_0054f1a0(local_24);
  FUN_00475e70();
  local_c = &PTR_FUN_0060eafc;
  FUN_00475d20(s_League4Id_0063b468);
  uVar2 = FUN_0054f500(local_18,local_24,&local_c);
  FUN_0050ab40(uVar2);
  FUN_0041b5d0();
  FUN_00475e70();
  FUN_00475d20(s_League_0063b48c);
  FUN_0054f1a0(local_24);
  FUN_00475e70();
  local_8 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_UnlockCarId_0063b45c);
  uVar2 = FUN_0054f500(local_18,local_24,&local_8);
  FUN_0050ab40(uVar2);
  FUN_0041b5d0();
  FUN_00475e70();
  local_4 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_UnlockTrackId_0063b44c);
  uVar2 = FUN_0054f500(local_18,local_24,&local_4);
  FUN_0050ab40(uVar2);
  FUN_0041b5d0();
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060eb2c;
  return param_1;
}


