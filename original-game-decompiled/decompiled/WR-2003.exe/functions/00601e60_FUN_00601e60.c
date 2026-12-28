
/* ==== FUN_00601e60 @ 00601e60 ==== 
 * signature: undefined FUN_00601e60(void)
 * body: 00601e60-00601fab
 */

void FUN_00601e60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  iVar7 = param_2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 4);
  iVar2 = *(int *)(*(int *)(param_2 + 0x34) + 8);
  iVar10 = *(int *)(*(int *)(param_1 + 0x34) + 8);
  iVar3 = *(int *)(*(int *)(param_2 + 0x34) + 4);
  iVar9 = *(int *)(*(int *)(param_1 + 0x3c) + 4);
  iVar4 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
  uVar5 = *(undefined4 *)(*(int *)(param_2 + 0x3c) + 4);
  uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x3c) + 8);
  iVar8 = iVar2;
  param_2 = uVar5;
  if (((iVar1 != iVar3) && (iVar8 = iVar3, param_2 = uVar6, iVar1 != iVar2)) &&
     (bVar11 = iVar10 == iVar3, iVar9 = iVar4, iVar10 = iVar1, bVar11)) {
    iVar8 = iVar2;
    param_2 = uVar5;
  }
  if ((*(uint *)(iVar8 + 0x14) & 0xffffff) < (*(uint *)(iVar10 + 0x14) & 0xffffff)) {
    *(int *)(*(int *)(iVar7 + 0x34) + 4) = iVar10;
    *(int *)(*(int *)(iVar7 + 0x34) + 8) = iVar8;
    if (iVar8 == iVar3) {
      *(uint *)(iVar7 + 0x50) = *(uint *)(iVar7 + 0x50) ^ 0x800;
    }
    *(int *)(*(int *)(iVar7 + 0x3c) + 4) = param_2;
    *(int *)(*(int *)(iVar7 + 0x3c) + 8) = iVar9;
  }
  else {
    *(int *)(*(int *)(iVar7 + 0x34) + 4) = iVar8;
    *(int *)(*(int *)(iVar7 + 0x34) + 8) = iVar10;
    if (iVar8 == iVar2) {
      *(uint *)(iVar7 + 0x50) = *(uint *)(iVar7 + 0x50) ^ 0x800;
    }
    *(int *)(*(int *)(iVar7 + 0x3c) + 4) = iVar9;
    *(int *)(*(int *)(iVar7 + 0x3c) + 8) = param_2;
  }
  FUN_00600240(iVar9);
  FUN_005dc730(*(undefined4 *)(iVar9 + 0x3c),param_1,iVar7);
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergefacet2d__merged_v_d_and_n_006624bc,
                 *(uint *)(iVar10 + 0x14) & 0xffffff,*(undefined4 *)(iVar9 + 0x4c),
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar7 + 0x4c));
  }
  return;
}


