
/* ==== FUN_004dcd50 @ 004dcd50 ==== 
 * signature: undefined FUN_004dcd50(void)
 * body: 004dcd50-004dcfce
 */

void __thiscall FUN_004dcd50(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  if (*(int *)(param_3 + 0x23c) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_004dcb00(param_3);
  }
  iVar8 = *(int *)(param_1 + 0x1c);
  if ((iVar8 == 0) && (*(int *)(param_1 + 100) == 0)) {
    return;
  }
  pfVar3 = *(float **)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0x18);
  fVar6 = (1.0 - *(float *)(param_3 + 0x98)) * 0.5;
  fVar1 = pfVar3[2];
  fVar2 = pfVar3[1];
  if (((-0.25 <= *(float *)(param_3 + 0x208)) || (*(float *)(param_3 + 0xa0) <= 0.0)) ||
     (*(float *)(param_3 + 0xb4) < 0.0 == (*(float *)(param_3 + 0xb4) == 0.0))) {
    if ((0.0 <= *(float *)(param_3 + 0x208)) && (0.0 <= *(float *)(param_3 + 0xa0))) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar4 == iVar5) {
    fVar7 = (pfVar3[iVar5 * 3 + 2] - pfVar3[iVar5 * 3 + 1]) * fVar6 + pfVar3[iVar5 * 3 + 1];
  }
  else {
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x18) = 2;
      *(float *)(param_1 + 0x14) = pfVar3[7];
      goto LAB_004dcee7;
    }
    if (iVar4 == 1) {
      *(undefined4 *)(param_1 + 0x18) = 2;
      *(float *)(param_1 + 0x14) = pfVar3[8];
      goto LAB_004dcee7;
    }
    if (iVar4 != 2) goto LAB_004dcee7;
    if (iVar5 == 0) {
      fVar7 = *(float *)(param_1 + 0x14) - *(float *)(param_2 + 4) * *pfVar3;
LAB_004dce60:
      *(float *)(param_1 + 0x14) = fVar7;
    }
    else if (iVar5 == 1) {
      fVar7 = *(float *)(param_2 + 4) * *pfVar3 + *(float *)(param_1 + 0x14);
      goto LAB_004dce60;
    }
    if (*(float *)(param_1 + 0x14) <= pfVar3[8]) {
      if (pfVar3[7] <= *(float *)(param_1 + 0x14)) {
        *(undefined4 *)(param_1 + 0x18) = 2;
        goto LAB_004dcee7;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      fVar7 = (pfVar3[2] - pfVar3[1]) * fVar6 + pfVar3[1];
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 1;
      fVar7 = (pfVar3[5] - pfVar3[4]) * fVar6 + pfVar3[4];
    }
  }
  *(float *)(param_1 + 0x14) = fVar7;
LAB_004dcee7:
  if ((iVar8 != 0) &&
     ((0.02 < ABS(*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x5c)) ||
      (*(int *)(iVar8 + 0x18) == *(int *)(param_1 + 0x24))))) {
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x14);
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x60);
    puVar10 = (undefined4 *)(*(int *)(param_1 + 0x24) + 0x60);
    for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    iVar8 = *(int *)(param_1 + 0x20);
    iVar4 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar8 + 0x1c);
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar8 + 0x24);
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar8 + 0x28);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))(*(undefined4 *)(param_1 + 0x14),1);
  }
  if ((*(int *)(param_1 + 100) != 0) &&
     ((0.02 < ABS(*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xa4)) ||
      (*(int *)(*(int *)(param_1 + 100) + 0x18) == *(int *)(param_1 + 0x6c))))) {
    *(float *)(param_1 + 0xa4) = (fVar1 - fVar2) * fVar6;
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x68) + 0x60);
    puVar10 = (undefined4 *)(*(int *)(param_1 + 0x6c) + 0x60);
    for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    iVar8 = *(int *)(param_1 + 0x68);
    iVar4 = *(int *)(param_1 + 0x6c);
    *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar8 + 0x1c);
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar8 + 0x24);
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar8 + 0x28);
    (**(code **)(**(int **)(param_1 + 100) + 0x60))(*(undefined4 *)(param_1 + 0xa4),1);
  }
  return;
}


