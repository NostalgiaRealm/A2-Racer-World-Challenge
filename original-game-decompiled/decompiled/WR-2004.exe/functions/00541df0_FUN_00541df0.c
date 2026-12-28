
/* ==== FUN_00541df0 @ 00541df0 ==== 
 * signature: undefined FUN_00541df0(void)
 * body: 00541df0-00542160
 */

void __fastcall FUN_00541df0(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  float10 fVar3;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_006712a0 & 1) == 0) {
    DAT_006712a0 = DAT_006712a0 | 1;
    FUN_00475d20();
    FUN_00552acd();
  }
  FUN_00477bd0();
  piVar2 = (int *)FUN_00475330(auStack_28,&DAT_006319a0,(double)*(float *)(param_1 + 0x10));
  FUN_00478330(s_RearRange_0063f8d4,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_28,&DAT_006319a0,(double)*(float *)(param_1 + 0x14));
  uStack_24 = FUN_00478330(s_FrontRange_0063f8c8,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_28,&DAT_006319a0,(double)*(float *)(param_1 + 0x18));
  uStack_20 = FUN_00478330(s_SideRange_0063f678,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_28,&DAT_006319a0,(double)*(float *)(param_1 + 0x1c));
  uStack_1c = FUN_00478330(s_SpeedRange_0063f8bc,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_28,&DAT_006319a0,(double)*(float *)(param_1 + 0x20));
  uStack_18 = FUN_00478330(s_MaxRelativeSpeed_0063f8a8,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_28,&DAT_006319a0,(double)*(float *)(param_1 + 0x28));
  uStack_14 = FUN_00478330(s_MinRelativeSpeed_0063f894,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_28,&DAT_006319a0,(double)*(float *)(param_1 + 0x2c));
  uStack_10 = FUN_00478330(s_PositionOffset_0063f884,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_28,&DAT_006319a0,(double)*(float *)(param_1 + 0x30));
  uStack_c = FUN_00478330(s_SpeedOffset_0063f878,*piVar2 + 6);
  FUN_00475e70();
  FUN_00478330(s_DebugFlag_006364f8,&DAT_0063158c);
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
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x28) = (float)fVar3;
  FUN_00475e70();
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x2c) = (float)fVar3;
  FUN_00475e70();
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x30) = (float)fVar3;
  FUN_00475e70();
  FUN_00479110();
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 9) = uVar1;
  FUN_00475e70();
  FUN_00476b90();
  return;
}


