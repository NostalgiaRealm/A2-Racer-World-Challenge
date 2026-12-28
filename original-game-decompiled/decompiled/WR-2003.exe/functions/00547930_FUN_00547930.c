
/* ==== FUN_00547930 @ 00547930 ==== 
 * signature: undefined FUN_00547930(void)
 * body: 00547930-00547b90
 */

float10 __thiscall FUN_00547930(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float10 fVar10;
  float10 fVar11;
  float local_38;
  int local_28;
  
  iVar1 = *(int *)((int)param_2 + 0xc);
  local_38 = 0.0;
  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(*(int *)(iVar2 + 0xa0) + 8);
  *(undefined4 *)(param_1 + 0x34) = 0;
  fVar4 = *(float *)(*(int *)(*(int *)(iVar2 + 0xa0) + 8) + 0x208);
  fVar10 = (float10)FUN_00547900();
  local_28 = 0;
  if (*(short *)(iVar1 + 0x7c) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(*(int *)(iVar1 + 0x78) + local_28 * 4) + 8);
      iVar6 = *(int *)(*(int *)(iVar5 + 0xa0) + 8);
      if (iVar6 != iVar3) {
        param_2 = 0.0;
        fVar11 = (float10)0.0;
        iVar7 = *(int *)(*(int *)(iVar2 + 0xa0) + 8);
        fVar8 = (*(float *)(iVar6 + 0x1c0) - *(float *)(iVar7 + 0x1c0)) * *(float *)(iVar7 + 0x1cc)
                + (*(float *)(iVar6 + 0x1c4) - *(float *)(iVar7 + 0x1c4)) *
                  *(float *)(iVar7 + 0x1d8) +
                  (*(float *)(iVar6 + 0x1c8) - *(float *)(iVar7 + 0x1c8)) *
                  *(float *)(iVar7 + 0x1e4);
        fVar9 = (*(float *)(iVar6 + 0x1c0) - *(float *)(iVar7 + 0x1c0)) * *(float *)(iVar7 + 0x1d0)
                + (*(float *)(iVar6 + 0x1c4) - *(float *)(iVar7 + 0x1c4)) *
                  *(float *)(iVar7 + 0x1dc) +
                  (*(float *)(iVar6 + 0x1c8) - *(float *)(iVar7 + 0x1c8)) *
                  *(float *)(iVar7 + 0x1e8);
        if ((((-*(float *)(param_1 + 0x10) < fVar9) && (fVar9 < *(float *)(param_1 + 0x14))) &&
            (-*(float *)(param_1 + 0x18) < fVar8)) && (fVar8 < *(float *)(param_1 + 0x18))) {
          fVar11 = (float10)FUN_00490360(1.0 - ABS((float)fVar10 - fVar4) /
                                               *(float *)(param_1 + 0x1c),0,0x3f800000);
          param_2 = (float)fVar11;
          fVar11 = (float10)FUN_00490360(((*(float *)(*(int *)(*(int *)(iVar5 + 0xa0) + 8) + 0x208)
                                          - *(float *)(*(int *)(*(int *)(iVar2 + 0xa0) + 8) + 0x208)
                                          ) + *(float *)(param_1 + 0x28)) /
                                         *(float *)(param_1 + 0x20),0,0x3f800000);
        }
        if ((float10)local_38 < fVar11 * (float10)param_2) {
          local_38 = (float)(fVar11 * (float10)param_2);
          iVar5 = *(int *)(*(int *)(iVar1 + 0x78) + local_28 * 4);
          if (iVar5 == 0) {
            *(undefined4 *)(param_1 + 0x34) = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar5 + 8);
          }
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 < (int)(uint)*(ushort *)(iVar1 + 0x7c));
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    return (float10)0.0;
  }
  return (float10)local_38;
}


