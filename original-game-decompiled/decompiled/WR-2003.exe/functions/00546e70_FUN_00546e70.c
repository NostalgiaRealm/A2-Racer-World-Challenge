
/* ==== FUN_00546e70 @ 00546e70 ==== 
 * signature: undefined FUN_00546e70(void)
 * body: 00546e70-00547173
 */

void __fastcall FUN_00546e70(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  float10 fVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_0067f960 & 1) == 0) {
    DAT_0067f960 = DAT_0067f960 | 1;
    FUN_00477f50();
    FUN_0055861d();
  }
  FUN_00479ef0();
  piVar2 = (int *)FUN_004774b0(&uStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x10));
  uStack_24 = FUN_0047a670(s_MinWeight_006448f8,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(&uStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x14));
  uStack_20 = FUN_0047a670(s_MaxWeight_006448ec,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(&uStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x18));
  uStack_1c = FUN_0047a670(s_MaxDistanceToWaypoint_006448d4,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(&uStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x1c));
  uStack_18 = FUN_0047a670(s_MinCornerSpeed_006448c4,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(&uStack_28,&DAT_0063fc58,(double)*(float *)(param_1 + 0x20));
  uStack_14 = FUN_0047a670(s_MaxCornerSpeed_006448b4,*piVar2 + 6);
  FUN_004780a0();
  uStack_28 = FUN_0047a670(s_UseOldCode_006448a8,&DAT_0063f830);
  uStack_c = FUN_0047a670(s_DebugFlag_0064489c,&DAT_0063f830);
  uStack_10 = FUN_0047a670(s_UseCatchup_00644890,&DAT_0063f9b4);
  FUN_0047a670(s_CheckAllowRacerFlag_0064487c,&DAT_0063f9b4);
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
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0x24) = uVar1;
  FUN_004780a0();
  FUN_0047b470();
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0x26) = uVar1;
  FUN_004780a0();
  FUN_0047b470();
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0x25) = uVar1;
  FUN_004780a0();
  FUN_0047b470();
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 9) = uVar1;
  FUN_004780a0();
  FUN_00478e90();
  return;
}


