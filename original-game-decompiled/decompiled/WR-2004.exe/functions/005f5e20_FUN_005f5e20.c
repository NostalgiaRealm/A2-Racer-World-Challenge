
/* ==== FUN_005f5e20 @ 005f5e20 ==== 
 * signature: undefined FUN_005f5e20(void)
 * body: 005f5e20-005f5f6d
 */

void FUN_005f5e20(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar6 = param_2;
  iVar2 = *(int *)(*(int *)(param_1 + 0x34) + 4);
  iVar3 = *(int *)(*(int *)(param_2 + 0x34) + 8);
  iVar9 = *(int *)(*(int *)(param_1 + 0x34) + 8);
  iVar4 = *(int *)(*(int *)(param_2 + 0x34) + 4);
  iVar8 = *(int *)(*(int *)(param_1 + 0x3c) + 4);
  iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
  piVar1 = (int *)(param_2 + 0x3c);
  param_2 = *(undefined4 *)(*piVar1 + 4);
  iVar7 = iVar3;
  if ((iVar2 != iVar4) &&
     ((iVar2 == iVar3 || (bVar10 = iVar9 != iVar4, iVar8 = iVar5, iVar9 = iVar2, bVar10)))) {
    iVar7 = iVar4;
    param_2 = *(undefined4 *)(*piVar1 + 8);
  }
  if ((*(uint *)(iVar7 + 0x14) & 0xffffff) < (*(uint *)(iVar9 + 0x14) & 0xffffff)) {
    *(int *)(*(int *)(iVar6 + 0x34) + 4) = iVar9;
    *(int *)(*(int *)(iVar6 + 0x34) + 8) = iVar7;
    if (iVar7 == iVar4) {
      *(uint *)(iVar6 + 0x50) = *(uint *)(iVar6 + 0x50) ^ 0x800;
    }
    *(int *)(*(int *)(iVar6 + 0x3c) + 4) = param_2;
    *(int *)(*(int *)(iVar6 + 0x3c) + 8) = iVar8;
  }
  else {
    *(int *)(*(int *)(iVar6 + 0x34) + 4) = iVar7;
    *(int *)(*(int *)(iVar6 + 0x34) + 8) = iVar9;
    if (iVar7 == iVar3) {
      *(uint *)(iVar6 + 0x50) = *(uint *)(iVar6 + 0x50) ^ 0x800;
    }
    *(int *)(*(int *)(iVar6 + 0x3c) + 4) = iVar8;
    *(int *)(*(int *)(iVar6 + 0x3c) + 8) = param_2;
  }
  FUN_005f4250(iVar8);
  FUN_005d0dd0(*(undefined4 *)(iVar8 + 0x3c),param_1,iVar6);
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergefacet2d__merged_v_d_and_n_00653fe4,
                 *(uint *)(iVar9 + 0x14) & 0xffffff,*(undefined4 *)(iVar8 + 0x4c),
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar6 + 0x4c));
  }
  return;
}


