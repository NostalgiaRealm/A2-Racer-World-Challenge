
/* ==== FUN_0045e470 @ 0045e470 ==== 
 * signature: undefined FUN_0045e470(void)
 * body: 0045e470-0045e70b
 */

undefined4 * __thiscall FUN_0045e470(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  
  FUN_0049d650(param_2,param_3);
  param_1[0x22] = 0;
  *param_1 = &PTR_FUN_0060a134;
  iVar4 = thunk_FUN_00479a60(0x2c);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0045d730();
  }
  FUN_004f73c0(uVar5);
  FUN_004bdac0();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  FUN_004bdac0();
  FUN_00475d20(s_Enabled_0062fe38);
  puVar1 = param_1 + 0x29;
  FUN_00472d50(&param_3,1,1);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *puVar1 = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_Visible_0062fe30);
  puVar2 = param_1 + 0x3b;
  FUN_0045e720(&param_3,0,1);
  *puVar2 = &PTR_FUN_0060a0e8;
  FUN_00475e70();
  FUN_00475d20(s_ContextHelp_0062ffec);
  FUN_00475d20(&DAT_00654ebc);
  uVar6 = 0;
  puVar3 = param_1 + 0x4d;
  uVar5 = extraout_ECX;
  FUN_00475e60(&param_3);
  FUN_00473af0(&param_2,uVar5,uVar6);
  *puVar3 = &PTR_FUN_0060a0c4;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(s_ContextHelpID_0062ffdc);
  FUN_00472e80(&param_3,0xffffffff,0);
  param_1[0x59] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  *(undefined1 *)(param_1 + 0x65) = 1;
  *param_1 = &PTR_FUN_0060a004;
  if (param_1 != (undefined4 *)param_1[0x3d]) {
    if ((undefined4 *)param_1[0x3d] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00472c30(&param_3);
    }
    param_1[0x3d] = param_1;
    param_3 = puVar2;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x2b]) {
    if ((undefined4 *)param_1[0x2b] != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_00472c30(&param_3);
    }
    param_1[0x2b] = param_1;
    param_3 = puVar1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x4f]) {
    if ((undefined4 *)param_1[0x4f] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00472c30(&param_3);
    }
    param_1[0x4f] = param_1;
    param_3 = puVar3;
    FUN_00495670(&param_3);
  }
  FUN_0046d650(param_1);
  iVar4 = thunk_FUN_00479a60(0x18);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0046ad10(param_1,FUN_0045eff0,0);
  }
  FUN_0046ae00(uVar5);
  iVar4 = thunk_FUN_00479a60(0x18);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0046ad10(param_1,FUN_0045f020,0);
  }
  FUN_0046ae00(uVar5);
  return param_1;
}


