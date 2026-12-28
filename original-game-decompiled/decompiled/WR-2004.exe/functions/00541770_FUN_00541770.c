
/* ==== FUN_00541770 @ 00541770 ==== 
 * signature: undefined FUN_00541770(void)
 * body: 00541770-00541a77
 */

void __fastcall FUN_00541770(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  float10 fVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_006712a8 & 1) == 0) {
    DAT_006712a8 = DAT_006712a8 | 1;
    FUN_00475d20();
    FUN_00552acd();
  }
  FUN_00477bd0();
  piVar2 = (int *)FUN_00475330(&uStack_2c,&DAT_006319a0,(double)*(float *)(param_1 + 0x10));
  uStack_28 = FUN_00478330(s_MinWeight_00636554,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(&uStack_2c,&DAT_006319a0,(double)*(float *)(param_1 + 0x14));
  uStack_24 = FUN_00478330(s_MaxWeight_00636548,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(&uStack_2c,&DAT_006319a0,(double)*(float *)(param_1 + 0x18));
  uStack_20 = FUN_00478330(s_MaxDistanceToWaypoint_00636530,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(&uStack_2c,&DAT_006319a0,(double)*(float *)(param_1 + 0x1c));
  uStack_1c = FUN_00478330(s_MinCornerSpeed_00636520,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(&uStack_2c,&DAT_006319a0,(double)*(float *)(param_1 + 0x20));
  uStack_18 = FUN_00478330(s_MaxCornerSpeed_00636510,*piVar2 + 6);
  FUN_00475e70();
  uStack_2c = FUN_00478330(s_UseOldCode_00636504,&DAT_0063158c);
  uStack_c = FUN_00478330(s_DebugFlag_006364f8,&DAT_0063158c);
  uStack_14 = FUN_00478330(s_UseCatchup_006364ec,&DAT_0063170c);
  uStack_10 = FUN_00478330(s_CheckAllowRacerFlag_006364d8,&DAT_0063170c);
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x10) = (float)fVar3;
  FUN_00475e70();
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x14) = (float)fVar3;
  FUN_00475e70();
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x18) = (float)fVar3;
  FUN_00475e70();
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x1c) = (float)fVar3;
  FUN_00475e70();
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x20) = (float)fVar3;
  FUN_00475e70();
  FUN_00479110();
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x24) = uVar1;
  FUN_00475e70();
  FUN_00479110();
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x26) = uVar1;
  FUN_00475e70();
  FUN_00479110();
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x25) = uVar1;
  FUN_00475e70();
  FUN_00479110();
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 9) = uVar1;
  FUN_00475e70();
  FUN_00476b90();
  return;
}


