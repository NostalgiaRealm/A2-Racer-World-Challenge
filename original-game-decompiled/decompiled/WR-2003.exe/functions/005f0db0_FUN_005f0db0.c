
/* ==== FUN_005f0db0 @ 005f0db0 ==== 
 * signature: undefined FUN_005f0db0(void)
 * body: 005f0db0-005f0e49
 */

void FUN_005f0db0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  
  iVar3 = FUN_005dc790(param_1);
  if (iVar3 < 2) {
    FUN_00424060(s_qhull_internal_error__qh_getcent_0065d938,iVar3);
    FUN_005e77f0(5,0,0);
  }
  pdVar4 = (double *)FUN_005e7040(DAT_00667d5c);
  iVar5 = 0;
  if (0 < DAT_006677a4) {
    do {
      *(undefined4 *)pdVar4 = 0;
      *(undefined4 *)((int)pdVar4 + 4) = 0;
      if (param_1 != 0) {
        iVar1 = *(int *)(param_1 + 4);
        piVar2 = (int *)(param_1 + 8);
        while (iVar1 != 0) {
          *pdVar4 = *(double *)(*(int *)(iVar1 + 8) + iVar5 * 8) + *pdVar4;
          iVar1 = *piVar2;
          piVar2 = piVar2 + 1;
        }
      }
      iVar5 = iVar5 + 1;
      *pdVar4 = *pdVar4 / (double)iVar3;
      pdVar4 = pdVar4 + 1;
    } while (iVar5 < DAT_006677a4);
  }
  return;
}


