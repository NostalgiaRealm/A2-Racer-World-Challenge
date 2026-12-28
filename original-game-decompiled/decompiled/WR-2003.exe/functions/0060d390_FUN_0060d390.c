
/* ==== FUN_0060d390 @ 0060d390 ==== 
 * signature: undefined FUN_0060d390(void)
 * body: 0060d390-0060d680
 */

void __thiscall FUN_0060d390(int param_1,float *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  undefined4 *puVar13;
  bool bVar14;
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
  iVar9 = **(int **)(*(int *)(param_1 + 0xa4) + 0x38) + *(int *)(*(int *)(param_1 + 0xa4) + 0x2c);
  fVar10 = param_2[5];
  local_14 = param_2[1];
  local_18 = *param_2;
  fVar8 = param_2[4];
  if (fVar10 < local_14) {
    local_18 = param_2[4];
    fVar8 = *param_2;
    fVar10 = param_2[1];
    local_14 = param_2[5];
  }
  fVar12 = param_2[2];
  local_c = param_2[3];
  local_8 = fVar8;
  local_4 = fVar10;
  if (fVar10 < param_2[3]) {
    local_8 = param_2[2];
    local_4 = param_2[3];
    fVar12 = fVar8;
    local_c = fVar10;
  }
  local_10 = fVar12;
  if (local_c < local_14) {
    local_10 = local_18;
    local_14 = local_c;
    local_18 = fVar12;
  }
  if (local_4 - local_14 != 0.0) {
    bVar14 = false;
    iVar3 = __ftol();
    iVar4 = __ftol();
    local_3c = (local_8 - local_18) / (float)(iVar4 - iVar3);
    iVar5 = __ftol();
    if (0 < iVar5 - iVar3) {
      fVar10 = (local_10 - local_18) / (float)(iVar5 - iVar3);
      bVar14 = local_3c < fVar10;
      local_40 = fVar10;
      if (bVar14) {
        local_40 = local_3c;
        local_3c = fVar10;
      }
    }
    local_28 = 0;
    local_2c = iVar5;
    while( true ) {
      for (; iVar3 < local_2c; iVar3 = iVar3 + 1) {
        iVar11 = iVar3 * *(int *)(param_1 + 0xb0);
        iVar6 = __ftol();
        puVar13 = (undefined4 *)(iVar9 + (iVar6 + iVar11) * 4);
        iVar6 = __ftol();
        puVar1 = (undefined4 *)(iVar9 + (iVar6 + iVar11) * 4);
        if (puVar13 < puVar1) {
          uVar7 = (uint)((int)puVar1 + (3 - (int)puVar13)) >> 2;
          for (; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar13 = CONCAT31(CONCAT21(CONCAT11(cVar2,cVar2),cVar2),cVar2);
            puVar13 = puVar13 + 1;
          }
        }
      }
      if ((local_28 == 1) || (iVar6 = iVar4 - iVar5, iVar6 < 1)) break;
      if (bVar14) {
        local_3c = (local_8 - local_10) / (float)iVar6;
      }
      else {
        local_40 = (local_8 - local_10) / (float)iVar6;
      }
      fVar10 = local_3c;
      if (local_40 < local_3c) {
        local_3c = local_40;
        local_40 = fVar10;
      }
      local_28 = local_28 + 1;
      local_2c = iVar4;
    }
  }
  return;
}


