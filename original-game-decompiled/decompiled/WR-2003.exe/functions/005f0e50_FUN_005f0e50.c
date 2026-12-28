
/* ==== FUN_005f0e50 @ 005f0e50 ==== 
 * signature: undefined FUN_005f0e50(void)
 * body: 005f0e50-005f0fe3
 */

int FUN_005f0e50(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar9 = *(int *)(param_1 + 0x34);
  iVar5 = FUN_005dc790(iVar9);
  if (iVar5 < 2) {
    FUN_00424060(s_qhull_internal_error__qh_getcent_0065d938,iVar5);
    FUN_005e77f0(5,0,0);
  }
  pdVar6 = (double *)FUN_005e7040(DAT_00667d5c);
  iVar10 = 0;
  pdVar7 = pdVar6;
  if (0 < DAT_006677a4) {
    do {
      *(undefined4 *)pdVar7 = 0;
      *(undefined4 *)((int)pdVar7 + 4) = 0;
      if (iVar9 != 0) {
        iVar2 = *(int *)(iVar9 + 4);
        piVar3 = (int *)(iVar9 + 8);
        while (iVar2 != 0) {
          *pdVar7 = *(double *)(*(int *)(iVar2 + 8) + iVar10 * 8) + *pdVar7;
          iVar2 = *piVar3;
          piVar3 = piVar3 + 1;
        }
      }
      iVar10 = iVar10 + 1;
      *pdVar7 = *pdVar7 / (double)iVar5;
      pdVar7 = pdVar7 + 1;
    } while (iVar10 < DAT_006677a4);
  }
  DAT_00667fb8 = DAT_00667fb8 + 1;
  FUN_005efe50(pdVar6,param_1,&uStack_10);
  uVar4 = uStack_c;
  uVar8 = uStack_10;
  iVar9 = *(int *)(DAT_00667ed8 + DAT_00667d5c * 4);
  iVar5 = *(int *)(DAT_00667ed0 + iVar9 * 4);
  puVar1 = (undefined4 *)(DAT_00667ed0 + iVar9 * 4);
  if (iVar5 == 0) {
    iVar5 = FUN_005e7040(DAT_00667d5c);
  }
  else {
    DAT_00667ef4 = DAT_00667ef4 + 1;
    *puVar1 = *(undefined4 *)*puVar1;
  }
  if (DAT_006677a4 != 0) {
    pdVar7 = *(double **)(param_1 + 0x18);
    iVar9 = DAT_006677a4;
    pdVar11 = pdVar6;
    do {
      iVar9 = iVar9 + -1;
      *(double *)((iVar5 - (int)pdVar6) + -8 + (int)(pdVar11 + 1)) =
           *pdVar11 - (double)CONCAT44(uVar4,uVar8) * *pdVar7;
      pdVar7 = pdVar7 + 1;
      pdVar11 = pdVar11 + 1;
    } while (iVar9 != 0);
  }
  FUN_005e71c0(pdVar6,DAT_00667d5c);
  if (3 < DAT_006675d0) {
    uVar8 = FUN_005dc790(*(undefined4 *)(param_1 + 0x34),uStack_10,uStack_c);
    FUN_005592e1(DAT_00667d54,s_qh_getcentrum__for_f_d___d_verti_0065d978,
                 *(undefined4 *)(param_1 + 0x4c),uVar8);
  }
  return iVar5;
}


