
/* ==== FUN_00509170 @ 00509170 ==== 
 * signature: undefined FUN_00509170(void)
 * body: 00509170-005093c5
 */

undefined4 * __fastcall FUN_00509170(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  FUN_005093d0();
  FUN_00502c70();
  FUN_00502c50();
  FUN_00506180();
  FUN_00507750();
  FUN_00505f80();
  FUN_0047a210();
  param_1[0x30d] = 2;
  param_1[0x30e] = 2;
  param_1[0x30f] = 1;
  FUN_00475d20(&DAT_00654ebc);
  FUN_004012e0();
  FUN_00475e60(local_c);
  FUN_004bdac0();
  param_1[0x310] = &PTR_FUN_00608a78;
  FUN_00475e70();
  param_1[0x310] = &PTR_FUN_0060ec08;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_dutch_0063b924);
    FUN_004012e0();
    FUN_00475e60(local_8);
    puVar1[3] = 0;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(local_c);
  FUN_0041b5d0();
  if (!bVar4) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_english_0063b91c);
    uVar3 = FUN_0040e5d0(local_c,1);
  }
  FUN_0041b5b0(uVar3);
  FUN_0041b4b0(local_8);
  FUN_0041b5d0();
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_french_0063b914);
    uVar3 = FUN_0040e5d0(local_8,2);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_german_0063b90c);
    uVar3 = FUN_0040e5d0(local_8,3);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  param_1[0x315] = 0;
  param_1[0x316] = 0;
  *(undefined2 *)(param_1 + 0x317) = 0;
  *(undefined2 *)((int)param_1 + 0xc5e) = 0;
  *param_1 = &PTR_FUN_0060ebfc;
  return param_1;
}


