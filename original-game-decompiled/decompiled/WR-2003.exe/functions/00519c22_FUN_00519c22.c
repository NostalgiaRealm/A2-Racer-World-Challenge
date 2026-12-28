
/* ==== FUN_00519c22 @ 00519c22 ==== 
 * signature: undefined FUN_00519c22(void)
 * body: 00519c22-0051a22d
 */

undefined4 * __fastcall FUN_00519c22(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d4 [8];
  CDHtmlElementEventSink local_cc [16];
  undefined1 local_bc [8];
  CDHtmlElementEventSink local_b4 [16];
  undefined1 local_a4 [8];
  CDHtmlElementEventSink local_9c [16];
  undefined1 local_8c [8];
  CDHtmlElementEventSink local_84 [16];
  undefined1 local_74 [8];
  CDHtmlElementEventSink local_6c [16];
  undefined1 local_5c [8];
  CDHtmlElementEventSink local_54 [16];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_005041f0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  *param_1 = &PTR_FUN_0061b4c8;
  for (local_8 = 0; local_8 < 8; local_8 = local_8 + 1) {
    param_1[local_8 + 8] = 0;
  }
  local_10 = FUN_00423d90(0x10);
  if (local_10 == 0) {
    local_dc = 0;
  }
  else {
    local_dc = FUN_0051a4c3();
  }
  param_1[8] = local_dc;
  local_14 = FUN_00423d90(0x10);
  if (local_14 == 0) {
    local_e0 = 0;
  }
  else {
    local_e0 = FUN_0051a5f8();
  }
  param_1[9] = local_e0;
  local_18 = FUN_00423d90(0x10);
  if (local_18 == 0) {
    local_e4 = 0;
  }
  else {
    local_e4 = FUN_0051a6f8();
  }
  param_1[10] = local_e4;
  local_1c = FUN_00423d90(0x10);
  if (local_1c == 0) {
    local_e8 = 0;
  }
  else {
    local_e8 = FUN_0051a802();
  }
  param_1[0xb] = local_e8;
  local_20 = FUN_00423d90(0x10);
  if (local_20 == 0) {
    local_ec = 0;
  }
  else {
    local_ec = FUN_0051a939();
  }
  param_1[0xc] = local_ec;
  local_24 = FUN_00423d90(0x10);
  if (local_24 == 0) {
    local_f0 = 0;
  }
  else {
    local_f0 = FUN_0051aa70();
  }
  param_1[0xd] = local_f0;
  local_28 = FUN_00423d90(0x10);
  if (local_28 == 0) {
    local_f4 = 0;
  }
  else {
    local_f4 = FUN_0051aba7();
  }
  param_1[0xe] = local_f4;
  local_2c = FUN_00423d90(0x10);
  if (local_2c == 0) {
    local_f8 = 0;
  }
  else {
    local_f8 = FUN_0051acde();
  }
  param_1[0xf] = local_f8;
  uVar2 = FUN_00504280(local_30,s_CheatL1_0064b544);
  FUN_004c3da0(uVar2);
  FUN_0041bad0();
  uVar2 = FUN_00504280(local_34,s_CheatL2_0064b54c);
  FUN_004c3da0(uVar2);
  FUN_0041bad0();
  uVar2 = FUN_00504280(local_38,s_CheatR1_0064b554);
  FUN_004c3da0(uVar2);
  FUN_0041bad0();
  uVar2 = FUN_00504280(local_3c,s_CheatR2_0064b55c);
  FUN_004c3da0(uVar2);
  FUN_0041bad0();
  uVar2 = FUN_00504280(local_40,s_CheatSquare_0064b564);
  FUN_004c3da0(uVar2);
  FUN_0041bad0();
  uVar2 = FUN_00504280(local_44,s_CheatCircle_0064b570);
  FUN_004c3da0(uVar2);
  FUN_0041bad0();
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_004e1fc0();
  FUN_00537ec0();
  uVar3 = 0;
  uVar2 = CONCAT22(extraout_var,1);
  FUN_00504260(uVar2,0);
  cVar1 = FUN_00499440(uVar2,uVar3);
  if (cVar1 != '\0') {
    uVar3 = 0;
    uVar2 = 1;
    FUN_00504260(1,0);
    local_c = FUN_00499490(uVar2,uVar3);
    FUN_005043d0(0x3a);
    uVar2 = FUN_00504530(local_c,local_5c);
    FUN_005042f0(param_1 + 2,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_54);
    FUN_00538010();
    FUN_005043d0(0x3b);
    uVar2 = FUN_00504530(local_c,local_74);
    FUN_005042f0(param_1 + 3,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_6c);
    FUN_00538010();
    FUN_005043d0(0x3c);
    uVar2 = FUN_00504530(local_c,local_8c);
    FUN_005042f0(param_1 + 4,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_84);
    FUN_00538010();
    FUN_005043d0(0x3d);
    uVar2 = FUN_00504530(local_c,local_a4);
    FUN_005042f0(param_1 + 5,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_9c);
    FUN_00538010();
    FUN_005043d0(0x3e);
    uVar2 = FUN_00504530(local_c,local_bc);
    FUN_005042f0(param_1 + 6,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_b4);
    FUN_00538010();
    FUN_005043d0(0x3f);
    uVar2 = FUN_00504530(local_c,local_d4);
    FUN_005042f0(param_1 + 7,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_cc);
    FUN_00538010();
  }
  return param_1;
}


