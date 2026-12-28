
/* ==== FUN_00548bb0 @ 00548bb0 ==== 
 * signature: undefined FUN_00548bb0(void)
 * body: 00548bb0-00548cbe
 */

void __fastcall FUN_00548bb0(int param_1)

{
  int *piVar1;
  float10 fVar2;
  int iStack_4;
  
  iStack_4 = param_1;
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_0067f940 & 1) == 0) {
    DAT_0067f940 = DAT_0067f940 | 1;
    FUN_00477f50();
    FUN_0055861d();
  }
  FUN_00479ef0();
  piVar1 = (int *)FUN_004774b0(&iStack_4,&DAT_0063fc58,(double)*(float *)(param_1 + 0x10));
  FUN_0047a670(s_ScanDistance_0064e088,*piVar1 + 6);
  FUN_004780a0();
  piVar1 = (int *)FUN_004774b0(&iStack_4,&DAT_0063fc58,(double)*(float *)(param_1 + 0x14));
  FUN_0047a670(s_StaticWeight_0064df30,*piVar1 + 6);
  FUN_004780a0();
  FUN_0047b470();
  fVar2 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x10) = (float)fVar2;
  FUN_004780a0();
  FUN_0047b470();
  fVar2 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x14) = (float)fVar2;
  FUN_004780a0();
  FUN_00478e90();
  return;
}


