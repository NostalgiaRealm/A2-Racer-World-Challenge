
/* ==== FUN_00514d02 @ 00514d02 ==== 
 * signature: undefined FUN_00514d02(void)
 * body: 00514d02-00515350
 */

undefined4 * __fastcall FUN_00514d02(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar3;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined1 local_d8 [8];
  CDHtmlElementEventSink local_d0 [16];
  undefined1 local_c0 [8];
  CDHtmlElementEventSink local_b8 [16];
  undefined1 local_a8 [8];
  CDHtmlElementEventSink local_a0 [16];
  undefined1 local_90 [8];
  CDHtmlElementEventSink local_88 [16];
  undefined1 local_78 [8];
  CDHtmlElementEventSink local_70 [16];
  undefined1 local_60 [8];
  CDHtmlElementEventSink local_58 [16];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  int local_30;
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
  
  FUN_004ff720();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  *param_1 = &PTR_FUN_0060f504;
  for (local_8 = 0; local_8 < 9; local_8 = local_8 + 1) {
    param_1[local_8 + 8] = 0;
  }
  local_10 = thunk_FUN_00479a60(0x10);
  if (local_10 == 0) {
    local_e0 = 0;
  }
  else {
    local_e0 = FUN_00515640();
  }
  param_1[8] = local_e0;
  local_14 = thunk_FUN_00479a60(0x10);
  if (local_14 == 0) {
    local_e4 = 0;
  }
  else {
    local_e4 = FUN_005157fb();
  }
  param_1[9] = local_e4;
  local_18 = thunk_FUN_00479a60(0x10);
  if (local_18 == 0) {
    local_e8 = 0;
  }
  else {
    local_e8 = FUN_00515918();
  }
  param_1[10] = local_e8;
  local_1c = thunk_FUN_00479a60(0x10);
  if (local_1c == 0) {
    local_ec = 0;
  }
  else {
    local_ec = FUN_00515b6f();
  }
  param_1[0xb] = local_ec;
  local_20 = thunk_FUN_00479a60(0x10);
  if (local_20 == 0) {
    local_f0 = 0;
  }
  else {
    local_f0 = FUN_00515ca6();
  }
  param_1[0xc] = local_f0;
  local_24 = thunk_FUN_00479a60(0x10);
  if (local_24 == 0) {
    local_f4 = 0;
  }
  else {
    local_f4 = FUN_00515ddd();
  }
  param_1[0xd] = local_f4;
  local_28 = thunk_FUN_00479a60(0x10);
  if (local_28 == 0) {
    local_f8 = 0;
  }
  else {
    local_f8 = FUN_00515f14();
  }
  param_1[0xe] = local_f8;
  local_2c = thunk_FUN_00479a60(0x10);
  if (local_2c == 0) {
    local_fc = 0;
  }
  else {
    local_fc = FUN_0051604b();
  }
  param_1[0xf] = local_fc;
  local_30 = thunk_FUN_00479a60(0x10);
  if (local_30 == 0) {
    local_100 = 0;
  }
  else {
    local_100 = FUN_00515a22();
  }
  param_1[0x10] = local_100;
  uVar2 = FUN_004ff7b0(local_34,s_CheatL1_0063cfd0);
  FUN_00472b80(uVar2);
  FUN_0041b5d0();
  uVar2 = FUN_004ff7b0(local_38,s_CheatL2_0063cfd8);
  FUN_00472b80(uVar2);
  FUN_0041b5d0();
  uVar2 = FUN_004ff7b0(local_3c,s_CheatR1_0063cfe0);
  FUN_00472b80(uVar2);
  FUN_0041b5d0();
  uVar2 = FUN_004ff7b0(local_40,s_CheatR2_0063cfe8);
  FUN_00472b80(uVar2);
  FUN_0041b5d0();
  uVar2 = FUN_004ff7b0(local_44,s_CheatSquare_0063cff0);
  FUN_00472b80(uVar2);
  FUN_0041b5d0();
  uVar2 = FUN_004ff7b0(local_48,s_CheatCircle_0063cffc);
  FUN_00472b80(uVar2);
  FUN_0041b5d0();
  FUN_0048b790();
  FUN_00533230();
  FUN_0048b790();
  FUN_00533230();
  FUN_0048b790();
  FUN_00533230();
  FUN_0048b790();
  FUN_00533230();
  FUN_0048b790();
  FUN_00533230();
  FUN_0048b790();
  FUN_00533230();
  uVar3 = 0;
  uVar2 = CONCAT22(extraout_var,1);
  FUN_004ff790(uVar2,0);
  cVar1 = FUN_00497020(uVar2,uVar3);
  if (cVar1 != '\0') {
    uVar3 = 0;
    uVar2 = CONCAT22(extraout_var_00,1);
    FUN_004ff790(uVar2,0);
    local_c = FUN_00497070(uVar2,uVar3);
    FUN_004ff900(0x3a);
    uVar2 = FUN_004ffa60(local_c,local_60);
    FUN_004ff820(param_1 + 2,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_58);
    FUN_005333a0();
    FUN_004ff900(0x3b);
    uVar2 = FUN_004ffa60(local_c,local_78);
    FUN_004ff820(param_1 + 3,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_70);
    FUN_005333a0();
    FUN_004ff900(0x3c);
    uVar2 = FUN_004ffa60(local_c,local_90);
    FUN_004ff820(param_1 + 4,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_88);
    FUN_005333a0();
    FUN_004ff900(0x3d);
    uVar2 = FUN_004ffa60(local_c,local_a8);
    FUN_004ff820(param_1 + 5,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_a0);
    FUN_005333a0();
    FUN_004ff900(0x3e);
    uVar2 = FUN_004ffa60(local_c,local_c0);
    FUN_004ff820(param_1 + 6,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_b8);
    FUN_005333a0();
    FUN_004ff900(0x3f);
    uVar2 = FUN_004ffa60(local_c,local_d8);
    FUN_004ff820(param_1 + 7,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_d0);
    FUN_005333a0();
  }
  return param_1;
}


