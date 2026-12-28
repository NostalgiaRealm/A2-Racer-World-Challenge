
/* ==== FUN_0051671d @ 0051671d ==== 
 * signature: undefined FUN_0051671d(void)
 * body: 0051671d-00516bc5
 */

undefined4 * __thiscall FUN_0051671d(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar3;
  undefined1 local_e4 [8];
  CDHtmlElementEventSink local_dc [16];
  undefined1 local_cc [8];
  CDHtmlElementEventSink local_c4 [16];
  undefined1 local_b4 [8];
  CDHtmlElementEventSink local_ac [16];
  undefined1 local_9c [8];
  CDHtmlElementEventSink local_94 [16];
  undefined1 local_84 [8];
  CDHtmlElementEventSink local_7c [16];
  undefined1 local_6c [8];
  CDHtmlElementEventSink local_64 [16];
  undefined1 local_54 [8];
  CDHtmlElementEventSink local_4c [16];
  undefined1 local_3c [8];
  CDHtmlElementEventSink local_34 [16];
  undefined1 local_24 [8];
  CDHtmlElementEventSink local_1c [16];
  undefined4 local_c;
  UMSBackgroundPoller *local_8;
  
  FUN_004ff720();
  param_1[2] = param_2;
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  *param_1 = &PTR_FUN_0060f5b0;
  local_8 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller
                      ((UMSFreeThreadProxyFactory *)param_1[2]);
  uVar2 = FUN_00533250();
  FUN_00538d20(uVar2);
  uVar2 = FUN_00533270();
  FUN_00538d20(uVar2);
  uVar2 = FUN_00533290();
  FUN_00538d20(uVar2);
  uVar2 = FUN_005332b0();
  FUN_00538d20(uVar2);
  uVar2 = FUN_005332d0();
  FUN_00538d20(uVar2);
  uVar2 = FUN_005332f0();
  FUN_00538d20(uVar2);
  uVar2 = FUN_00533310();
  FUN_00538d20(uVar2);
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
    FUN_004ff900(0x60);
    uVar2 = FUN_004ffa60(local_c,local_24);
    FUN_004ff820(param_1 + 3,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_1c);
    FUN_005333a0();
    FUN_004ff900(0x61);
    uVar2 = FUN_004ffa60(local_c,local_3c);
    FUN_004ff820(param_1 + 4,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_34);
    FUN_005333a0();
    FUN_004ff900(0x5e);
    uVar2 = FUN_004ffa60(local_c,local_54);
    FUN_004ff820(param_1 + 5,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_4c);
    FUN_005333a0();
    FUN_004ff900(99);
    uVar2 = FUN_004ffa60(local_c,local_6c);
    FUN_004ff820(param_1 + 6,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_64);
    FUN_005333a0();
    FUN_004ff900(0x38);
    uVar2 = FUN_004ffa60(local_c,local_84);
    FUN_004ff820(param_1 + 7,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_7c);
    FUN_005333a0();
    FUN_004ff900(0x1b);
    uVar2 = FUN_004ffa60(local_c,local_9c);
    FUN_004ff820(param_1 + 7,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_94);
    FUN_005333a0();
    FUN_004ff900(0x58);
    uVar2 = FUN_004ffa60(local_c,local_b4);
    FUN_004ff820(param_1 + 7,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_ac);
    FUN_005333a0();
    FUN_004ff900(0);
    uVar2 = FUN_004ffa60(local_c,local_cc);
    FUN_004ff820(param_1 + 8,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_c4);
    FUN_005333a0();
    FUN_004ff900(0x5d);
    uVar2 = FUN_004ffa60(local_c,local_e4);
    FUN_004ff820(param_1 + 9,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_dc);
    FUN_005333a0();
  }
  return param_1;
}


