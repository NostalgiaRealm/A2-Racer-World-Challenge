
/* ==== FUN_005474f0 @ 005474f0 ==== 
 * signature: undefined FUN_005474f0(void)
 * body: 005474f0-00547860
 */

void __fastcall FUN_005474f0(int param_1)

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
  if ((DAT_0067f958 & 1) == 0) {
    DAT_0067f958 = DAT_0067f958 | 1;
    FUN_00477f50();
    FUN_0055861d();
  }
  FUN_00479ef0();
  piVar2 = (int *)FUN_004774b0(auStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x10));
  FUN_0047a670(s_RearRange_0064deb0,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x14));
  uStack_24 = FUN_0047a670(s_FrontRange_0064dea4,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x18));
  uStack_20 = FUN_0047a670(s_SideRange_0064dc4c,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x1c));
  uStack_1c = FUN_0047a670(s_SpeedRange_0064de98,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x20));
  uStack_18 = FUN_0047a670(s_MaxRelativeSpeed_0064de84,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x28));
  uStack_14 = FUN_0047a670(s_MinRelativeSpeed_0064de70,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x2c));
  uStack_10 = FUN_0047a670(s_PositionOffset_0064de60,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x30));
  uStack_c = FUN_0047a670(s_SpeedOffset_0064de54,*piVar2 + 6);
  FUN_004780a0();
  FUN_0047a670(s_DebugFlag_0064489c,&DAT_0063f830);
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x10) = (float)fVar3;
  FUN_004780a0();
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x14) = (float)fVar3;
  FUN_004780a0();
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x18) = (float)fVar3;
  FUN_004780a0();
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x1c) = (float)fVar3;
  FUN_004780a0();
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x20) = (float)fVar3;
  FUN_004780a0();
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x28) = (float)fVar3;
  FUN_004780a0();
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x2c) = (float)fVar3;
  FUN_004780a0();
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x30) = (float)fVar3;
  FUN_004780a0();
  FUN_0047b470();
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 9) = uVar1;
  FUN_004780a0();
  FUN_00478e90();
  return;
}


