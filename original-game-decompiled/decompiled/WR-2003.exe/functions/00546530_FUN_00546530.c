
/* ==== FUN_00546530 @ 00546530 ==== 
 * signature: undefined FUN_00546530(void)
 * body: 00546530-005467ea
 */

void __fastcall FUN_00546530(int param_1)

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
  if ((DAT_0067f968 & 1) == 0) {
    DAT_0067f968 = DAT_0067f968 | 1;
    FUN_00477f50();
    FUN_0055861d();
  }
  FUN_00479ef0();
  piVar2 = (int *)FUN_004774b0(auStack_20,&DAT_0063fc58,(double)*(float *)(param_1 + 0x10));
  FUN_0047a670(s_VerticalRange_0064ddf0,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_20,&DAT_0063fc58,(double)*(float *)(param_1 + 0x14));
  uStack_1c = FUN_0047a670(s_HorizontalRange_0064dde0,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_20,&DAT_0063fc58,(double)*(float *)(param_1 + 0x18));
  uStack_18 = FUN_0047a670(s_SideOffset_0064ddd4,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_20,&DAT_0063fc58,(double)*(float *)(param_1 + 0x1c));
  uStack_14 = FUN_0047a670(s_SideFrontOffset_0064ddc4,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_20,&DAT_0063fc58,(double)*(float *)(param_1 + 0x20));
  uStack_10 = FUN_0047a670(s_FrontOffset_006457f8,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_20,&DAT_0063fc58,(double)*(float *)(param_1 + 0x24));
  uStack_c = FUN_0047a670(s_FrontSideOffset_0064ddb4,*piVar2 + 6);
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
  *(float *)(param_1 + 0x24) = (float)fVar3;
  FUN_004780a0();
  FUN_0047b470();
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 9) = uVar1;
  FUN_004780a0();
  FUN_00478e90();
  return;
}


