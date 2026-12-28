
/* ==== FUN_00540340 @ 00540340 ==== 
 * signature: undefined FUN_00540340(void)
 * body: 00540340-0054051d
 */

void __fastcall FUN_00540340(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_006712c0 & 1) == 0) {
    DAT_006712c0 = DAT_006712c0 | 1;
    FUN_00475d20();
    FUN_00552acd();
  }
  FUN_00477bd0();
  piVar1 = (int *)FUN_00475330(auStack_c,&DAT_006319a0,(double)*(int *)(param_1 + 0x38));
  FUN_00478330(s_MinIrritationThreshold_0063f69c,*piVar1 + 6);
  FUN_00475e70();
  piVar1 = (int *)FUN_00475330(auStack_c,&DAT_006319a0,(double)*(int *)(param_1 + 0x3c));
  uStack_8 = FUN_00478330(s_MaxIrritationThreshold_0063f684,*piVar1 + 6);
  FUN_00475e70();
  piVar1 = (int *)FUN_00475330(auStack_c,&DAT_006319a0,(double)*(float *)(param_1 + 0x40));
  uStack_4 = FUN_00478330(s_BashRange_0063f638,*piVar1 + 6);
  FUN_00475e70();
  piVar1 = (int *)FUN_00475330(auStack_c,&DAT_006319a0,(double)*(float *)(param_1 + 0x44));
  FUN_00478330(s_SideRange_0063f678,*piVar1 + 6);
  FUN_00475e70();
  FUN_00479110();
  FUN_00475470();
  uVar2 = __ftol();
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  FUN_00475e70();
  FUN_00479110();
  FUN_00475470();
  uVar2 = __ftol();
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  FUN_00475e70();
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x40) = (float)fVar3;
  FUN_00475e70();
  FUN_00479110();
  fVar3 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x44) = (float)fVar3;
  FUN_00475e70();
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
  FUN_00476b90();
  return;
}


