
/* ==== FUN_00528832 @ 00528832 ==== 
 * signature: undefined FUN_00528832(void)
 * body: 00528832-005289db
 */

undefined4 * __thiscall FUN_00528832(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined4 uVar3;
  undefined1 local_1c [4];
  undefined1 local_18 [16];
  undefined4 local_8;
  
  FUN_00475d20(PTR_s_PupMemoryCard_nif_0063cb18);
  FUN_00475d20(PTR_s_WinMemoryCard_0063cb00);
  FUN_00517a92(param_2,local_1c,local_18);
  FUN_00475e70();
  FUN_00475e70();
  FUN_004668a0();
  param_1[0x24] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x25) = 0;
  FUN_00538360();
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x2b] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  FUN_00535d60(0xbf800000);
  param_1[0x31] = 0;
  *param_1 = &PTR_FUN_0060ff4c;
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475f00(s_MemoryCardPC_0063df88);
  FUN_00475f00(s_MessageTime_0063df98);
  FUN_00475f00(s_ActionMessageTime_0063dfa4);
  uVar1 = FUN_004a6880();
  thunk_FUN_00480530(uVar1);
  FUN_0047ff00();
  local_8 = FUN_00477bd0(uVar1);
  uVar3 = 0x40400000;
  uVar1 = FUN_004a6880(0x40400000);
  fVar2 = (float10)FUN_00478ca0(uVar1,uVar3);
  param_1[0x32] = (float)fVar2;
  uVar3 = 0x40400000;
  uVar1 = FUN_004a6880(0x40400000);
  fVar2 = (float10)FUN_00478ca0(uVar1,uVar3);
  param_1[0x33] = (float)fVar2;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return param_1;
}


