
/* ==== FUN_005451c0 @ 005451c0 ==== 
 * signature: undefined FUN_005451c0(void)
 * body: 005451c0-00545444
 */

void __fastcall FUN_005451c0(int param_1)

{
  int *piVar1;
  float10 fVar2;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_0067f988 & 1) == 0) {
    DAT_0067f988 = DAT_0067f988 | 1;
    FUN_00477f50();
    FUN_0055861d();
  }
  FUN_00479ef0();
  piVar1 = (int *)FUN_004774b0(auStack_1c,&DAT_0063fc58,(double)*(float *)(param_1 + 0x14));
  FUN_0047a670(s_BashSpeed_0064dbc0,*piVar1 + 6);
  FUN_004780a0();
  piVar1 = (int *)FUN_004774b0(auStack_1c,&DAT_0063fc58,(double)*(float *)(param_1 + 0x18));
  uStack_18 = FUN_0047a670(s_DecrementInterval_0064dbac,*piVar1 + 6);
  FUN_004780a0();
  piVar1 = (int *)FUN_004774b0(auStack_1c,&DAT_0063fc58,(double)*(float *)(param_1 + 0x1c));
  uStack_14 = FUN_0047a670(s_AdvancedBashThreshold_0064db94,*piVar1 + 6);
  FUN_004780a0();
  piVar1 = (int *)FUN_004774b0(auStack_1c,&DAT_0063fc58,(double)*(float *)(param_1 + 0x20));
  uStack_10 = FUN_0047a670(s_AdvancedBashInterval_0064db7c,*piVar1 + 6);
  FUN_004780a0();
  piVar1 = (int *)FUN_004774b0(auStack_1c,&DAT_0063fc58,(double)*(float *)(param_1 + 0x24));
  uStack_c = FUN_0047a670(s_AdvancedBashRange_0064db68,*piVar1 + 6);
  FUN_004780a0();
  piVar1 = (int *)FUN_004774b0(auStack_1c,&DAT_0063fc58,(double)*(float *)(param_1 + 0x28));
  FUN_0047a670(s_AdvancedDecrementInterval_0064db4c,*piVar1 + 6);
  FUN_004780a0();
  FUN_0047b470();
  fVar2 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x14) = (float)fVar2;
  FUN_004780a0();
  FUN_0047b470();
  fVar2 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x18) = (float)fVar2;
  FUN_004780a0();
  FUN_0047b470();
  fVar2 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x1c) = (float)fVar2;
  FUN_004780a0();
  FUN_0047b470();
  fVar2 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x20) = (float)fVar2;
  FUN_004780a0();
  FUN_0047b470();
  fVar2 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x24) = (float)fVar2;
  FUN_004780a0();
  FUN_0047b470();
  fVar2 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x28) = (float)fVar2;
  FUN_004780a0();
  FUN_00478e90();
  return;
}


