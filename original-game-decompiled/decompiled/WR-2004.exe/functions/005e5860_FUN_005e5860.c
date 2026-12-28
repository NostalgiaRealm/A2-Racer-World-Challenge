
/* ==== FUN_005e5860 @ 005e5860 ==== 
 * signature: undefined FUN_005e5860(void)
 * body: 005e5860-005e58ca
 */

void FUN_005e5860(double *param_1,int param_2,double param_3)

{
  int *piVar1;
  double dVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  
  piVar1 = (int *)(DAT_00659818 + *(int *)(DAT_00659820 + DAT_006596a4 * 4) * 4);
  pdVar3 = (double *)*piVar1;
  if (pdVar3 == (double *)0x0) {
    pdVar3 = (double *)FUN_005db5f0(DAT_006596a4);
  }
  else {
    DAT_0065983c = DAT_0065983c + 1;
    *piVar1 = *(int *)*piVar1;
  }
  pdVar4 = *(double **)(param_2 + 0x18);
  for (iVar5 = DAT_006590ec; iVar5 != 0; iVar5 = iVar5 + -1) {
    dVar2 = *pdVar4;
    pdVar4 = pdVar4 + 1;
    *pdVar3 = *param_1 - param_3 * dVar2;
    pdVar3 = pdVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


