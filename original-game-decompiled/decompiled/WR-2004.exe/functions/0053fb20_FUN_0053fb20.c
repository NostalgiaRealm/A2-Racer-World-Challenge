
/* ==== FUN_0053fb20 @ 0053fb20 ==== 
 * signature: undefined FUN_0053fb20(void)
 * body: 0053fb20-0053fda4
 */

void __fastcall FUN_0053fb20(int param_1)

{
  int *piVar1;
  float10 fVar2;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_006712d0 & 1) == 0) {
    DAT_006712d0 = DAT_006712d0 | 1;
    FUN_00475d20();
    FUN_00552acd();
  }
  FUN_00477bd0();
  piVar1 = (int *)FUN_00475330(auStack_1c,&DAT_006319a0,(double)*(float *)(param_1 + 0x14));
  FUN_00478330(s_BashSpeed_0063f5f0,*piVar1 + 6);
  FUN_00475e70();
  piVar1 = (int *)FUN_00475330(auStack_1c,&DAT_006319a0,(double)*(float *)(param_1 + 0x18));
  uStack_18 = FUN_00478330(s_DecrementInterval_0063f5dc,*piVar1 + 6);
  FUN_00475e70();
  piVar1 = (int *)FUN_00475330(auStack_1c,&DAT_006319a0,(double)*(float *)(param_1 + 0x1c));
  uStack_14 = FUN_00478330(s_AdvancedBashThreshold_0063f5c4,*piVar1 + 6);
  FUN_00475e70();
  piVar1 = (int *)FUN_00475330(auStack_1c,&DAT_006319a0,(double)*(float *)(param_1 + 0x20));
  uStack_10 = FUN_00478330(s_AdvancedBashInterval_0063f5ac,*piVar1 + 6);
  FUN_00475e70();
  piVar1 = (int *)FUN_00475330(auStack_1c,&DAT_006319a0,(double)*(float *)(param_1 + 0x24));
  uStack_c = FUN_00478330(s_AdvancedBashRange_0063f598,*piVar1 + 6);
  FUN_00475e70();
  piVar1 = (int *)FUN_00475330(auStack_1c,&DAT_006319a0,(double)*(float *)(param_1 + 0x28));
  FUN_00478330(s_AdvancedDecrementInterval_0063f57c,*piVar1 + 6);
  FUN_00475e70();
  FUN_00479110();
  fVar2 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x14) = (float)fVar2;
  FUN_00475e70();
  FUN_00479110();
  fVar2 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x18) = (float)fVar2;
  FUN_00475e70();
  FUN_00479110();
  fVar2 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x1c) = (float)fVar2;
  FUN_00475e70();
  FUN_00479110();
  fVar2 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x20) = (float)fVar2;
  FUN_00475e70();
  FUN_00479110();
  fVar2 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x24) = (float)fVar2;
  FUN_00475e70();
  FUN_00479110();
  fVar2 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x28) = (float)fVar2;
  FUN_00475e70();
  FUN_00476b90();
  return;
}


