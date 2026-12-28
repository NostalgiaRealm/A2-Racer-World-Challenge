
/* ==== FUN_005f4da1 @ 005f4da1 ==== 
 * signature: undefined FUN_005f4da1(void)
 * body: 005f4da1-005f4daf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f4da1(int param_1,undefined4 param_2)

{
  double dVar1;
  double dVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  bool in_CF;
  bool in_ZF;
  float10 in_ST0;
  float10 fVar6;
  float10 fVar7;
  float10 in_ST1;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  if (in_CF || in_ZF) {
    *(char *)(param_1 + 0x52) = *(char *)(param_1 + 0x52) + (char)param_2;
    func_0x005f4db7();
    return;
  }
  *(char *)(unaff_ESI + 0x66) = (char)((uint)unaff_EBX >> 8);
  *(char *)(param_1 + 0x667e800d) = *(char *)(param_1 + 0x667e800d) + (char)param_1;
  *(char *)(unaff_EBX + 0x54dd204d) = *(char *)(unaff_EBX + 0x54dd204d) + (char)param_1;
  DAT_00667e84 = param_2;
  DAT_00667e8c = param_1;
  if (((float10)_DAT_00667c20 <= in_ST1) || (in_ST1 <= -(float10)_DAT_00667c20)) {
    if (((float10)_DAT_00667c20 < in_ST0 / in_ST1) || (in_ST0 / in_ST1 < -(float10)_DAT_00667c20)) {
      fVar6 = in_ST1 / in_ST0;
      goto LAB_005f4efa;
    }
  }
  else {
    fVar6 = in_ST1;
    if (in_ST1 < (float10)0.0) {
      fVar6 = -in_ST1;
    }
    fVar7 = in_ST0;
    if (in_ST0 < (float10)0.0) {
      fVar7 = -in_ST0;
    }
    if (fVar6 < fVar7) {
      fVar6 = in_ST1 / in_ST0;
      goto LAB_005f4efa;
    }
  }
  FUN_00424060(s_qhull_input_error__last_coordina_0065e670);
  FUN_005e77f0(1,0,0);
  fVar6 = (float10)0.0;
LAB_005f4efa:
  dVar1 = *(double *)(unaff_EBP + 0x14);
  iVar3 = *(int *)(unaff_EBP + 0x10);
  dVar2 = *(double *)(unaff_EBP + 0x24);
  pdVar4 = (double *)(iVar3 * 8 + -8 + *(int *)(unaff_EBP + 8));
  for (iVar5 = *(int *)(unaff_EBP + 0xc); iVar5 != 0; iVar5 = iVar5 + -1) {
    *pdVar4 = (double)(fVar6 * (float10)*pdVar4 +
                      -(((float10)dVar1 * (float10)dVar2) /
                       (float10)(double)CONCAT44(in_stack_0000001c,in_stack_00000018)));
    pdVar4 = pdVar4 + iVar3;
  }
  return;
}


