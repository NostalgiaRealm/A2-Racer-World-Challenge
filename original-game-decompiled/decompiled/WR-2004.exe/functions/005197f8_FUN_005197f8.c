
/* ==== FUN_005197f8 @ 005197f8 ==== 
 * signature: undefined FUN_005197f8(void)
 * body: 005197f8-00519bb0
 */

undefined4 * __thiscall FUN_005197f8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  float10 fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined1 local_b0 [8];
  CDHtmlElementEventSink local_a8 [16];
  undefined1 local_98 [8];
  CDHtmlElementEventSink local_90 [16];
  undefined1 local_80 [8];
  CDHtmlElementEventSink local_78 [16];
  undefined1 local_68 [8];
  CDHtmlElementEventSink local_60 [16];
  undefined1 local_50 [8];
  CDHtmlElementEventSink local_48 [16];
  undefined1 local_38 [8];
  CDHtmlElementEventSink local_30 [16];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_004ff720();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538360();
  FUN_00538a60(param_2);
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *param_1 = &PTR_FUN_0060f7ec;
  uVar1 = FUN_004ff7b0(local_c,s_MnLeft_0063d0c4);
  FUN_00472b80(uVar1);
  FUN_0041b5d0();
  uVar1 = FUN_004ff7b0(local_10,s_MnRight_0063d0cc);
  FUN_00472b80(uVar1);
  FUN_0041b5d0();
  uVar1 = FUN_004ff7b0(local_14,&DAT_0063d0d4);
  FUN_00472b80(uVar1);
  FUN_0041b5d0();
  uVar1 = FUN_004ff7b0(local_18,s_MnDown_0063d0dc);
  FUN_00472b80(uVar1);
  FUN_0041b5d0();
  uVar1 = FUN_004ff7b0(local_1c,s_MnSelect_0063d0e4);
  FUN_00472b80(uVar1);
  FUN_0041b5d0();
  uVar1 = FUN_004ff7b0(local_20,s_MnBack_0063d0f0);
  FUN_00472b80(uVar1);
  FUN_0041b5d0();
  uVar3 = 0;
  uVar1 = CONCAT22(extraout_var,1);
  FUN_004ff790(uVar1,0);
  local_8 = FUN_00497070(uVar1,uVar3);
  FUN_004ff900(0x60);
  uVar1 = FUN_004ffa60(local_8,local_38);
  FUN_004ff820(param_1 + 4,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_30);
  FUN_005333a0();
  FUN_004ff900(0x61);
  uVar1 = FUN_004ffa60(local_8,local_50);
  FUN_004ff820(param_1 + 5,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_48);
  FUN_005333a0();
  FUN_004ff900(0x5e);
  uVar1 = FUN_004ffa60(local_8,local_68);
  FUN_004ff820(param_1 + 2,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_60);
  FUN_005333a0();
  FUN_004ff900(99);
  uVar1 = FUN_004ffa60(local_8,local_80);
  FUN_004ff820(param_1 + 3,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_78);
  FUN_005333a0();
  FUN_004ff900(0x1b);
  uVar1 = FUN_004ffa60(local_8,local_98);
  FUN_004ff820(param_1 + 6,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_90);
  FUN_005333a0();
  FUN_004ff900(0xd);
  uVar1 = FUN_004ffa60(local_8,local_b0);
  FUN_004ff820(param_1 + 7,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_a8);
  FUN_005333a0();
  fVar2 = (float10)FUN_00412190();
  fVar4 = (float)fVar2;
  fVar2 = (float10)FUN_00412180();
  FUN_004965e0((float)fVar2,fVar4);
  return param_1;
}


