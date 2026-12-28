
/* ==== FUN_005459f0 @ 005459f0 ==== 
 * signature: undefined FUN_005459f0(void)
 * body: 005459f0-00545bcd
 */

void __fastcall FUN_005459f0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_0067f978 & 1) == 0) {
    DAT_0067f978 = DAT_0067f978 | 1;
    FUN_00477f50();
    FUN_0055861d();
  }
  FUN_00479ef0();
  piVar1 = (int *)FUN_004774b0(auStack_c,&DAT_0063fc58,(double)*(int *)(param_1 + 0x38));
  FUN_0047a670(s_MinIrritationThreshold_0064dc70,*piVar1 + 6);
  FUN_004780a0();
  piVar1 = (int *)FUN_004774b0(auStack_c,&DAT_0063fc58,(double)*(int *)(param_1 + 0x3c));
  uStack_8 = FUN_0047a670(s_MaxIrritationThreshold_0064dc58,*piVar1 + 6);
  FUN_004780a0();
  piVar1 = (int *)FUN_004774b0(auStack_c,&DAT_0063fc58,(double)*(float *)(param_1 + 0x40));
  uStack_4 = FUN_0047a670(s_BashRange_0064dc08,*piVar1 + 6);
  FUN_004780a0();
  piVar1 = (int *)FUN_004774b0(auStack_c,&DAT_0063fc58,(double)*(float *)(param_1 + 0x44));
  FUN_0047a670(s_SideRange_0064dc4c,*piVar1 + 6);
  FUN_004780a0();
  FUN_0047b470();
  FUN_00477610();
  uVar2 = __ftol();
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  FUN_004780a0();
  FUN_0047b470();
  FUN_00477610();
  uVar2 = __ftol();
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  FUN_004780a0();
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x40) = (float)fVar3;
  FUN_004780a0();
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x44) = (float)fVar3;
  FUN_004780a0();
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
  FUN_00478e90();
  return;
}


