
/* ==== FUN_004c06e0 @ 004c06e0 ==== 
 * signature: undefined FUN_004c06e0(void)
 * body: 004c06e0-004c085e
 */

int __thiscall FUN_004c06e0(int param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_4;
  
  fVar1 = 3.4028235e+38;
  iVar5 = *(int *)(param_3 + 4);
  uVar8 = (uint)*(ushort *)(param_1 + 0xc);
  iVar7 = 0;
  local_4 = 0;
  if (*(ushort *)(param_1 + 0xc) < 0x1e) {
    iVar5 = FUN_004c0650(param_2,0xffffffff);
    return iVar5;
  }
  iVar9 = iVar5 * 4;
  do {
    iVar6 = iVar9;
    if ((int)uVar8 <= iVar7 + iVar5) {
      iVar6 = iVar9 + uVar8 * -4;
    }
    if ((param_4 == -1) || (param_4 == *(int *)(*(int *)(*(int *)(param_1 + 8) + iVar6) + 0x20))) {
      iVar6 = *(int *)(*(int *)(param_1 + 8) + iVar6);
      fVar3 = *param_2 - *(float *)(iVar6 + 0x24);
      fVar4 = param_2[1] - *(float *)(iVar6 + 0x28);
      fVar2 = param_2[2] - *(float *)(iVar6 + 0x2c);
      fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
      if (fVar2 < fVar1) {
        fVar1 = fVar2;
        local_4 = iVar6;
      }
    }
    iVar7 = iVar7 + 1;
    iVar9 = iVar9 + 4;
  } while (iVar7 < 0xf);
  iVar9 = -1;
  param_3 = (uVar8 + iVar5) * 4;
  iVar7 = iVar5 * 4;
  do {
    param_3 = param_3 + -4;
    iVar7 = iVar7 + -4;
    iVar6 = iVar7;
    if (iVar9 + iVar5 < 0) {
      iVar6 = param_3;
    }
    if ((param_4 == -1) || (param_4 == *(int *)(*(int *)(*(int *)(param_1 + 8) + iVar6) + 0x20))) {
      iVar6 = *(int *)(*(int *)(param_1 + 8) + iVar6);
      fVar3 = *param_2 - *(float *)(iVar6 + 0x24);
      fVar4 = param_2[1] - *(float *)(iVar6 + 0x28);
      fVar2 = param_2[2] - *(float *)(iVar6 + 0x2c);
      fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
      if (fVar2 < fVar1) {
        fVar1 = fVar2;
        local_4 = iVar6;
      }
    }
    iVar9 = iVar9 + -1;
  } while (-0xf < iVar9);
  return local_4;
}


