
/* ==== FUN_0051e48b @ 0051e48b ==== 
 * signature: undefined FUN_0051e48b(void)
 * body: 0051e48b-0051e843
 */

undefined4 * __thiscall FUN_0051e48b(undefined4 *param_1,undefined4 param_2)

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
  
  FUN_005041f0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053d5d0();
  FUN_0053dbd0(param_2);
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *param_1 = &PTR_FUN_0061b798;
  uVar1 = FUN_00504280(local_c,s_MnLeft_0064b638);
  FUN_004c3da0(uVar1);
  FUN_0041bad0();
  uVar1 = FUN_00504280(local_10,s_MnRight_0064b640);
  FUN_004c3da0(uVar1);
  FUN_0041bad0();
  uVar1 = FUN_00504280(local_14,&DAT_0064b648);
  FUN_004c3da0(uVar1);
  FUN_0041bad0();
  uVar1 = FUN_00504280(local_18,s_MnDown_0064b650);
  FUN_004c3da0(uVar1);
  FUN_0041bad0();
  uVar1 = FUN_00504280(local_1c,s_MnSelect_0064b658);
  FUN_004c3da0(uVar1);
  FUN_0041bad0();
  uVar1 = FUN_00504280(local_20,s_MnBack_0064b664);
  FUN_004c3da0(uVar1);
  FUN_0041bad0();
  uVar3 = 0;
  uVar1 = CONCAT22(extraout_var,1);
  FUN_00504260(uVar1,0);
  local_8 = FUN_00499490(uVar1,uVar3);
  FUN_005043d0(0x60);
  uVar1 = FUN_00504530(local_8,local_38);
  FUN_005042f0(param_1 + 4,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_30);
  FUN_00538010();
  FUN_005043d0(0x61);
  uVar1 = FUN_00504530(local_8,local_50);
  FUN_005042f0(param_1 + 5,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_48);
  FUN_00538010();
  FUN_005043d0(0x5e);
  uVar1 = FUN_00504530(local_8,local_68);
  FUN_005042f0(param_1 + 2,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_60);
  FUN_00538010();
  FUN_005043d0(99);
  uVar1 = FUN_00504530(local_8,local_80);
  FUN_005042f0(param_1 + 3,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_78);
  FUN_00538010();
  FUN_005043d0(0x1b);
  uVar1 = FUN_00504530(local_8,local_98);
  FUN_005042f0(param_1 + 6,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_90);
  FUN_00538010();
  FUN_005043d0(0xd);
  uVar1 = FUN_00504530(local_8,local_b0);
  FUN_005042f0(param_1 + 7,uVar1);
  CDHtmlElementEventSink::~CDHtmlElementEventSink(local_a8);
  FUN_00538010();
  fVar2 = (float10)FUN_00412330();
  fVar4 = (float)fVar2;
  fVar2 = (float10)FUN_00412320();
  FUN_00498970((float)fVar2,fVar4);
  return param_1;
}


