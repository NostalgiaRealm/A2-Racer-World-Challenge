
/* ==== FUN_005e51e0 @ 005e51e0 ==== 
 * signature: undefined FUN_005e51e0(void)
 * body: 005e51e0-005e5280
 */

void FUN_005e51e0(int param_1)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = FUN_005d0e40(param_1);
  if (iVar2 < 2) {
    FUN_004238b0(s_qhull_internal_error__qh_getcent_0064f390,iVar2);
    FUN_005dbda0(5,0,0);
  }
  pdVar3 = (double *)FUN_005db5f0(DAT_006596a4);
  iVar5 = 0;
  if (0 < DAT_006590ec) {
    do {
      *(undefined4 *)pdVar3 = 0;
      *(undefined4 *)((int)pdVar3 + 4) = 0;
      if (param_1 != 0) {
        piVar4 = (int *)(param_1 + 4);
        iVar1 = *(int *)(param_1 + 4);
        while (iVar1 != 0) {
          piVar4 = piVar4 + 1;
          *pdVar3 = *(double *)(*(int *)(iVar1 + 8) + iVar5 * 8) + *pdVar3;
          iVar1 = *piVar4;
        }
      }
      iVar5 = iVar5 + 1;
      *pdVar3 = (1.0 / (double)iVar2) * *pdVar3;
      pdVar3 = pdVar3 + 1;
    } while (iVar5 < DAT_006590ec);
  }
  return;
}


