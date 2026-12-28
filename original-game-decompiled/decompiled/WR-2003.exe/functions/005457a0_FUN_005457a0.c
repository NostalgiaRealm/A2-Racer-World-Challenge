
/* ==== FUN_005457a0 @ 005457a0 ==== 
 * signature: undefined FUN_005457a0(void)
 * body: 005457a0-005458b3
 */

void __fastcall FUN_005457a0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  int iStack_4;
  
  iStack_4 = param_1;
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_0067f980 & 1) == 0) {
    DAT_0067f980 = DAT_0067f980 | 1;
    FUN_00477f50();
    FUN_0055861d();
  }
  FUN_00479ef0();
  piVar1 = (int *)FUN_004774b0(&iStack_4,&DAT_0063fc58,(double)*(int *)(param_1 + 0x38));
  FUN_0047a670(s_MaxPlayerSpeed_0064dc14,*piVar1 + 6);
  FUN_004780a0();
  piVar1 = (int *)FUN_004774b0(&iStack_4,&DAT_0063fc58,(double)*(float *)(param_1 + 0x3c));
  FUN_0047a670(s_BashRange_0064dc08,*piVar1 + 6);
  FUN_004780a0();
  FUN_0047b470();
  FUN_00477610();
  uVar2 = __ftol();
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  FUN_004780a0();
  FUN_0047b470();
  fVar3 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x3c) = (float)fVar3;
  FUN_004780a0();
  FUN_00478e90();
  return;
}


