
/* ==== FUN_004bd010 @ 004bd010 ==== 
 * signature: undefined FUN_004bd010(void)
 * body: 004bd010-004bd174
 */

int __thiscall FUN_004bd010(int param_1,float *param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int local_8;
  
  fVar2 = 3.4028235e+38;
  iVar6 = *(int *)(param_3 + 4);
  uVar11 = (uint)*(ushort *)(param_1 + 0xc);
  iVar10 = 0;
  local_8 = 0;
  if (uVar11 < 0x1e) {
    iVar6 = FUN_004bcf80(param_2,0xffffffff);
    return iVar6;
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar9 = iVar6 * 4;
  iVar8 = (iVar6 - uVar11) * 4;
  do {
    iVar7 = iVar9;
    if ((int)uVar11 <= iVar10 + iVar6) {
      iVar7 = iVar8;
    }
    if ((param_4 == -1) || (param_4 == *(int *)(*(int *)(iVar7 + iVar1) + 0x20))) {
      iVar7 = *(int *)(iVar7 + iVar1);
      fVar4 = *param_2 - *(float *)(iVar7 + 0x24);
      fVar5 = param_2[1] - *(float *)(iVar7 + 0x28);
      fVar3 = param_2[2] - *(float *)(iVar7 + 0x2c);
      fVar3 = fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3;
      if (fVar3 < fVar2) {
        fVar2 = fVar3;
        local_8 = iVar7;
      }
    }
    iVar10 = iVar10 + 1;
    iVar9 = iVar9 + 4;
    iVar8 = iVar8 + 4;
  } while (iVar10 < 0xf);
  iVar8 = -1;
  iVar10 = iVar6 * 4;
  iVar9 = (uVar11 + iVar6) * 4;
  do {
    iVar9 = iVar9 + -4;
    iVar10 = iVar10 + -4;
    iVar7 = iVar10;
    if (iVar8 + iVar6 < 0) {
      iVar7 = iVar9;
    }
    if ((param_4 == -1) || (param_4 == *(int *)(*(int *)(iVar7 + iVar1) + 0x20))) {
      iVar7 = *(int *)(iVar7 + iVar1);
      fVar4 = *param_2 - *(float *)(iVar7 + 0x24);
      fVar5 = param_2[1] - *(float *)(iVar7 + 0x28);
      fVar3 = param_2[2] - *(float *)(iVar7 + 0x2c);
      fVar3 = fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3;
      if (fVar3 < fVar2) {
        fVar2 = fVar3;
        local_8 = iVar7;
      }
    }
    iVar8 = iVar8 + -1;
  } while (-0xf < iVar8);
  return local_8;
}


