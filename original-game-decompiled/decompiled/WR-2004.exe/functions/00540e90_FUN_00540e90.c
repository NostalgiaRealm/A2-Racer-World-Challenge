
/* ==== FUN_00540e90 @ 00540e90 ==== 
 * signature: undefined FUN_00540e90(void)
 * body: 00540e90-0054114a
 */

void __fastcall FUN_00540e90(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  float10 fVar3;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_006712b0 & 1) == 0) {
    DAT_006712b0 = DAT_006712b0 | 1;
    FUN_00475d20();
    FUN_00552acd();
  }
  FUN_00477bd0();
  piVar2 = (int *)FUN_00475330(auStack_20,&DAT_006319a0,(double)*(float *)(param_1 + 0x10));
  FUN_00478330(s_VerticalRange_0063f818,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_20,&DAT_006319a0,(double)*(float *)(param_1 + 0x14));
  uStack_1c = FUN_00478330(s_HorizontalRange_0063f808,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_20,&DAT_006319a0,(double)*(float *)(param_1 + 0x18));
  uStack_18 = FUN_00478330(s_SideOffset_0063f7fc,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_20,&DAT_006319a0,(double)*(float *)(param_1 + 0x1c));
  uStack_14 = FUN_00478330(s_SideFrontOffset_0063f7ec,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_20,&DAT_006319a0,(double)*(float *)(param_1 + 0x20));
  uStack_10 = FUN_00478330(s_FrontOffset_0063740c,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_20,&DAT_006319a0,(double)*(float *)(param_1 + 0x24));
  uStack_c = FUN_00478330(s_FrontSideOffset_0063f7dc,*piVar2 + 6);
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
  *(float *)(param_1 + 0x24) = (float)fVar3;
  FUN_00475e70();
  FUN_00479110();
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 9) = uVar1;
  FUN_00475e70();
  FUN_00476b90();
  return;
}


