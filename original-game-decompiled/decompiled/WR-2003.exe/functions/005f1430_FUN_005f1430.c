
/* ==== FUN_005f1430 @ 005f1430 ==== 
 * signature: undefined FUN_005f1430(void)
 * body: 005f1430-005f149c
 */

void FUN_005f1430(double *param_1,int param_2,double param_3)

{
  int *piVar1;
  double dVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  
  piVar1 = (int *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + DAT_00667d5c * 4) * 4);
  pdVar3 = (double *)*piVar1;
  if (pdVar3 == (double *)0x0) {
    pdVar3 = (double *)FUN_005e7040(DAT_00667d5c);
  }
  else {
    DAT_00667ef4 = DAT_00667ef4 + 1;
    *piVar1 = *(int *)*piVar1;
  }
  pdVar4 = *(double **)(param_2 + 0x18);
  for (iVar5 = DAT_006677a4; iVar5 != 0; iVar5 = iVar5 + -1) {
    dVar2 = *pdVar4;
    pdVar4 = pdVar4 + 1;
    *pdVar3 = *param_1 - param_3 * dVar2;
    pdVar3 = pdVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


