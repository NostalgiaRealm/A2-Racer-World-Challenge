
/* ==== FUN_0041ff30 @ 0041ff30 ==== 
 * signature: undefined FUN_0041ff30(void)
 * body: 0041ff30-004200ed
 */

void FUN_0041ff30(int *param_1,float *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  float local_2c;
  float local_28;
  float local_10;
  float local_c;
  float local_8;
  
  piVar6 = param_1;
  local_2c = 0.0;
  local_28 = 0.0;
  if (-1 < (short)param_1[3] + -1) {
    puVar10 = (uint *)(param_1 + 5);
    param_1 = (int *)(int)(short)param_1[3];
    do {
      uVar1 = *puVar10;
      iVar12 = *piVar6;
      uVar7 = FUN_004200f0(piVar6);
      uVar7 = FUN_00420110(uVar7);
      uVar8 = FUN_00420100(piVar6);
      uVar8 = FUN_00420110(uVar8);
      FUN_00421a80((uVar1 & 0xffff) * 0x10 + iVar12 + (int)piVar6,uVar8,uVar7);
      iVar12 = 3;
      puVar11 = puVar10;
      do {
        iVar9 = (*puVar11 & 0xffff) * 0x10 + *piVar6;
        fVar2 = *(float *)(iVar9 + (int)piVar6) - *param_2;
        fVar5 = *(float *)((int)piVar6 + iVar9 + 4) - param_2[1];
        fVar3 = *(float *)((int)piVar6 + iVar9 + 8) - param_2[2];
        fVar4 = fVar5 * fVar5 + fVar2 * fVar2 + fVar3 * fVar3;
        if (local_2c < fVar4) {
          local_2c = fVar4;
        }
        fVar4 = local_8 * fVar5 - fVar3 * local_c;
        fVar3 = fVar3 * local_10 - local_8 * fVar2;
        fVar2 = local_c * fVar2 - fVar5 * local_10;
        fVar2 = (fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3) *
                (1.0 / (local_10 * local_10 + local_8 * local_8 + local_c * local_c));
        if (local_28 < fVar2) {
          local_28 = fVar2;
        }
        puVar11 = puVar11 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      puVar10 = puVar10 + 4;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  if (*param_3 < SQRT(local_2c)) {
    *param_3 = SQRT(local_2c);
  }
  if ((param_4 != (float *)0x0) && (*param_4 < SQRT(local_28))) {
    *param_4 = SQRT(local_28);
    return;
  }
  return;
}


