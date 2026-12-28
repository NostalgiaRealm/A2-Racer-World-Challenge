
/* ==== FUN_005e5290 @ 005e5290 ==== 
 * signature: undefined FUN_005e5290(void)
 * body: 005e5290-005e5426
 */

int FUN_005e5290(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  int local_10;
  undefined4 uStack_c;
  
  iVar7 = *(int *)(param_1 + 0x34);
  local_10 = FUN_005d0e40(iVar7);
  if (local_10 < 2) {
    FUN_004238b0(s_qhull_internal_error__qh_getcent_0064f390,local_10);
    FUN_005dbda0(5,0,0);
  }
  pdVar3 = (double *)FUN_005db5f0(DAT_006596a4);
  iVar8 = 0;
  if (0 < DAT_006590ec) {
    pdVar4 = pdVar3;
    do {
      *(undefined4 *)pdVar4 = 0;
      *(undefined4 *)((int)pdVar4 + 4) = 0;
      if (iVar7 != 0) {
        piVar6 = (int *)(iVar7 + 4);
        iVar2 = *(int *)(iVar7 + 4);
        while (iVar2 != 0) {
          piVar6 = piVar6 + 1;
          *pdVar4 = *(double *)(*(int *)(iVar2 + 8) + iVar8 * 8) + *pdVar4;
          iVar2 = *piVar6;
        }
      }
      iVar8 = iVar8 + 1;
      *pdVar4 = (1.0 / (double)local_10) * *pdVar4;
      pdVar4 = pdVar4 + 1;
    } while (iVar8 < DAT_006590ec);
  }
  DAT_00659900 = DAT_00659900 + 1;
  FUN_005e4320(pdVar3,param_1,&local_10);
  iVar7 = *(int *)(DAT_00659820 + DAT_006596a4 * 4);
  iVar8 = *(int *)(DAT_00659818 + iVar7 * 4);
  puVar1 = (undefined4 *)(DAT_00659818 + iVar7 * 4);
  if (iVar8 == 0) {
    iVar8 = FUN_005db5f0(DAT_006596a4);
  }
  else {
    DAT_0065983c = DAT_0065983c + 1;
    *puVar1 = *(undefined4 *)*puVar1;
  }
  if (DAT_006590ec != 0) {
    pdVar4 = *(double **)(param_1 + 0x18);
    iVar7 = DAT_006590ec;
    pdVar9 = pdVar3;
    do {
      iVar7 = iVar7 + -1;
      *(double *)((iVar8 - (int)pdVar3) + -8 + (int)(pdVar9 + 1)) =
           *pdVar9 - (double)CONCAT44(uStack_c,local_10) * *pdVar4;
      pdVar4 = pdVar4 + 1;
      pdVar9 = pdVar9 + 1;
    } while (iVar7 != 0);
  }
  FUN_005db770(pdVar3,DAT_006596a4);
  if (3 < DAT_00658f18) {
    uVar5 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x34),local_10,uStack_c);
    FUN_00553791(DAT_0065969c,s_qh_getcentrum__for_f_d___d_verti_0064f3d0,
                 *(undefined4 *)(param_1 + 0x4c),uVar5);
  }
  return iVar8;
}


