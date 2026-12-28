
/* ==== FUN_0051ae15 @ 0051ae15 ==== 
 * signature: undefined FUN_0051ae15(void)
 * body: 0051ae15-0051b2bd
 */

undefined4 * __thiscall FUN_0051ae15(undefined4 *param_1,undefined4 param_2)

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
  
  FUN_005041f0();
  param_1[2] = param_2;
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  *param_1 = &PTR_FUN_0061b548;
  local_8 = Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller
                      ((UMSFreeThreadProxyFactory *)param_1[2]);
  uVar2 = FUN_0053bcf0();
  FUN_0053ddc0(uVar2);
  uVar2 = FUN_00537ee0();
  FUN_0053ddc0(uVar2);
  uVar2 = FUN_00537f00();
  FUN_0053ddc0(uVar2);
  uVar2 = FUN_00537f20();
  FUN_0053ddc0(uVar2);
  uVar2 = FUN_00537f40();
  FUN_0053ddc0(uVar2);
  uVar2 = FUN_00537f60();
  FUN_0053ddc0(uVar2);
  uVar2 = FUN_00537f80();
  FUN_0053ddc0(uVar2);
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
  FUN_004e1fc0();
  FUN_00537ec0();
  uVar3 = 0;
  uVar2 = CONCAT22(extraout_var,1);
  FUN_00504260(uVar2,0);
  cVar1 = FUN_00499440(uVar2,uVar3);
  if (cVar1 != '\0') {
    uVar3 = 0;
    uVar2 = CONCAT22(extraout_var_00,1);
    FUN_00504260(uVar2,0);
    local_c = FUN_00499490(uVar2,uVar3);
    FUN_005043d0(0x60);
    uVar2 = FUN_00504530(local_c,local_24);
    FUN_005042f0(param_1 + 3,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_1c);
    FUN_00538010();
    FUN_005043d0(0x61);
    uVar2 = FUN_00504530(local_c,local_3c);
    FUN_005042f0(param_1 + 4,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_34);
    FUN_00538010();
    FUN_005043d0(0x5e);
    uVar2 = FUN_00504530(local_c,local_54);
    FUN_005042f0(param_1 + 5,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_4c);
    FUN_00538010();
    FUN_005043d0(99);
    uVar2 = FUN_00504530(local_c,local_6c);
    FUN_005042f0(param_1 + 6,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_64);
    FUN_00538010();
    FUN_005043d0(0x38);
    uVar2 = FUN_00504530(local_c,local_84);
    FUN_005042f0(param_1 + 7,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_7c);
    FUN_00538010();
    FUN_005043d0(0x1b);
    uVar2 = FUN_00504530(local_c,local_9c);
    FUN_005042f0(param_1 + 7,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_94);
    FUN_00538010();
    FUN_005043d0(0x58);
    uVar2 = FUN_00504530(local_c,local_b4);
    FUN_005042f0(param_1 + 7,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_ac);
    FUN_00538010();
    FUN_005043d0(0);
    uVar2 = FUN_00504530(local_c,local_cc);
    FUN_005042f0(param_1 + 8,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_c4);
    FUN_00538010();
    FUN_005043d0(0x5d);
    uVar2 = FUN_00504530(local_c,local_e4);
    FUN_005042f0(param_1 + 9,uVar2);
    CDHtmlElementEventSink::~CDHtmlElementEventSink(local_dc);
    FUN_00538010();
  }
  return param_1;
}


