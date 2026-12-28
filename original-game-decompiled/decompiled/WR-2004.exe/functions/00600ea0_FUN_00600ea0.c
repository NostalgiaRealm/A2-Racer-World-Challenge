
/* ==== FUN_00600ea0 @ 00600ea0 ==== 
 * signature: undefined FUN_00600ea0(void)
 * body: 00600ea0-0060118b
 */

void __thiscall FUN_00600ea0(int param_1,float *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  undefined4 *puVar12;
  bool bVar13;
  float local_40;
  float local_3c;
  undefined4 local_2c;
  int local_28;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  cVar2 = __ftol();
  cVar2 = -1 - cVar2;
  iVar8 = **(int **)(*(int *)(param_1 + 0xa4) + 0x38) + *(int *)(*(int *)(param_1 + 0xa4) + 0x2c);
  fVar9 = param_2[5];
  local_14 = param_2[1];
  local_18 = *param_2;
  fVar7 = param_2[4];
  if (fVar9 < local_14) {
    local_18 = param_2[4];
    fVar7 = *param_2;
    fVar9 = param_2[1];
    local_14 = param_2[5];
  }
  fVar11 = param_2[2];
  local_c = param_2[3];
  local_8 = fVar7;
  local_4 = fVar9;
  if (fVar9 < param_2[3]) {
    local_8 = param_2[2];
    local_4 = param_2[3];
    fVar11 = fVar7;
    local_c = fVar9;
  }
  local_10 = fVar11;
  if (local_c < local_14) {
    local_10 = local_18;
    local_14 = local_c;
    local_18 = fVar11;
  }
  if (local_4 - local_14 != 0.0) {
    bVar13 = false;
    iVar3 = __ftol();
    iVar4 = __ftol();
    local_3c = (local_8 - local_18) / (float)(iVar4 - iVar3);
    iVar5 = __ftol();
    if (0 < iVar5 - iVar3) {
      fVar9 = (local_10 - local_18) / (float)(iVar5 - iVar3);
      bVar13 = local_3c < fVar9;
      local_40 = fVar9;
      if (bVar13) {
        local_40 = local_3c;
        local_3c = fVar9;
      }
    }
    local_28 = 0;
    local_2c = iVar5;
    while( true ) {
      for (; iVar3 < local_2c; iVar3 = iVar3 + 1) {
        iVar10 = *(int *)(param_1 + 0xb0) * iVar3;
        iVar6 = __ftol();
        puVar12 = (undefined4 *)(iVar8 + (iVar6 + iVar10) * 4);
        iVar6 = __ftol();
        puVar1 = (undefined4 *)(iVar8 + (iVar6 + iVar10) * 4);
        if (puVar12 < puVar1) {
          iVar6 = ((uint)((int)puVar1 + (-1 - (int)puVar12)) >> 2) + 1;
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar12 = CONCAT31(CONCAT21(CONCAT11(cVar2,cVar2),cVar2),cVar2);
            puVar12 = puVar12 + 1;
          }
        }
      }
      if ((local_28 == 1) || (iVar6 = iVar4 - iVar5, iVar6 < 1)) break;
      if (bVar13) {
        local_3c = (local_8 - local_10) / (float)iVar6;
      }
      else {
        local_40 = (local_8 - local_10) / (float)iVar6;
      }
      fVar9 = local_3c;
      if (local_40 < local_3c) {
        local_3c = local_40;
        local_40 = fVar9;
      }
      local_28 = local_28 + 1;
      local_2c = iVar4;
    }
  }
  return;
}


