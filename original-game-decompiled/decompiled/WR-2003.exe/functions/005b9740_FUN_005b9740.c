
/* ==== FUN_005b9740 @ 005b9740 ==== 
 * signature: undefined FUN_005b9740(void)
 * body: 005b9740-005b9c70
 */

/* WARNING: Removing unreachable block (ram,0x005b97e7) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_005b9740(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  ushort uVar12;
  ushort uVar13;
  float local_9c;
  int local_18;
  
  FUN_0057fa80(1);
  local_18 = *(int *)(param_1 + 0x40);
  for (uVar12 = 0; uVar12 < *(ushort *)(param_1 + 0x38); uVar12 = uVar12 + 1) {
    for (uVar7 = 2; uVar7 < *(ushort *)(*(int *)(param_1 + 0x3c) + (uint)uVar12 * 2);
        uVar7 = uVar7 + 1) {
      if ((uVar7 & 1) == 0) {
        uVar1 = *(ushort *)(local_18 + -4 + (uint)uVar7 * 2);
        uVar2 = *(ushort *)(local_18 + -2 + (uint)uVar7 * 2);
        uVar3 = *(ushort *)(local_18 + (uint)uVar7 * 2);
      }
      else {
        uVar1 = *(ushort *)(local_18 + -4 + (uint)uVar7 * 2);
        uVar2 = *(ushort *)(local_18 + (uint)uVar7 * 2);
        uVar3 = *(ushort *)(local_18 + -2 + (uint)uVar7 * 2);
      }
      pfVar8 = (float *)(*(int *)(param_1 + 0x1c) + (uint)uVar1 * 0xc);
      pfVar9 = (float *)(*(int *)(param_1 + 0x1c) + (uint)uVar2 * 0xc);
      pfVar10 = (float *)(*(int *)(param_1 + 0x1c) + (uint)uVar2 * 0xc);
      pfVar11 = (float *)(*(int *)(param_1 + 0x1c) + (uint)uVar3 * 0xc);
      fVar4 = (*pfVar9 - *pfVar8) * (pfVar11[1] - pfVar10[1]) -
              (pfVar9[1] - pfVar8[1]) * (*pfVar11 - *pfVar10);
      fVar5 = (pfVar9[2] - pfVar8[2]) * (*pfVar11 - *pfVar10) -
              (*pfVar9 - *pfVar8) * (pfVar11[2] - pfVar10[2]);
      fVar6 = (pfVar9[1] - pfVar8[1]) * (pfVar11[2] - pfVar10[2]) -
              (pfVar9[2] - pfVar8[2]) * (pfVar11[1] - pfVar10[1]);
      local_9c = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
      if (local_9c == 0.0) {
        local_9c = 0.0;
      }
      else {
        uVar13 = (ushort)((uint)local_9c >> 0x17) - 0x7f;
        local_9c = (float)((uint)local_9c & 0x7fffff);
        if ((uVar13 & 1) != 0) {
          local_9c = (float)((uint)local_9c | 0x800000);
        }
        local_9c = 1.0 / (float)(*(uint *)(DAT_00666b08 + ((uint)local_9c >> 0x10) * 4) |
                                (((short)uVar13 >> 1) + 0x7f) * 0x800000);
      }
      fVar6 = fVar6 * local_9c;
      fVar5 = fVar5 * local_9c;
      fVar4 = fVar4 * local_9c;
      pfVar8 = (float *)(*(int *)(param_1 + 0x20) + (uint)uVar1 * 0xc);
      *pfVar8 = fVar6 + *pfVar8;
      pfVar8[1] = fVar5 + pfVar8[1];
      pfVar8[2] = fVar4 + pfVar8[2];
      pfVar8 = (float *)(*(int *)(param_1 + 0x20) + (uint)uVar2 * 0xc);
      *pfVar8 = fVar6 + *pfVar8;
      pfVar8[1] = fVar5 + pfVar8[1];
      pfVar8[2] = fVar4 + pfVar8[2];
      pfVar8 = (float *)(*(int *)(param_1 + 0x20) + (uint)uVar3 * 0xc);
      *pfVar8 = fVar6 + *pfVar8;
      pfVar8[1] = fVar5 + pfVar8[1];
      pfVar8[2] = fVar4 + pfVar8[2];
    }
    local_18 = local_18 + (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + (uint)uVar12 * 2) * 2;
  }
  FUN_005b5c70(*(undefined4 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 8),0xc);
  *(ushort *)(param_1 + 0x2e) = *(ushort *)(param_1 + 0x2e) | 2;
  return;
}


