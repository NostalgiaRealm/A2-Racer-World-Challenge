
/* ==== FUN_00428b40 @ 00428b40 ==== 
 * signature: undefined FUN_00428b40(void)
 * body: 00428b40-00428e2e
 */

void __thiscall FUN_00428b40(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  uint uVar17;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  uVar3 = *(uint *)(param_1 + 0x14);
  if ((uVar3 & 0x3c0000) == 0x100000) {
    FUN_0043cee0();
    return;
  }
  uVar17 = uVar3 >> 8 & 3;
  iVar4 = *(int *)(param_1 + 0x28 + uVar17 * 0x1c);
  iVar5 = *(int *)(iVar4 + 0x98);
  iVar1 = param_1 + 0x18 + uVar17 * 0x1c;
  iVar2 = param_1 + 0x18 + ((uVar3 ^ 0x100) >> 8 & 3) * 0x1c;
  iVar6 = *(int *)(iVar2 + 0x10);
  iVar7 = *(int *)(iVar6 + 0x98);
  fVar8 = *(float *)(*(int *)(iVar4 + 0x18) + 0xfc);
  fVar9 = *(float *)(*(int *)(iVar4 + 0x18) + 0xf8);
  FUN_00429780(iVar5 + 0xd0,iVar5 + 0xe0,
               ((fVar9 - *(float *)(iVar5 + 0x84)) + fVar8) - *(float *)(iVar5 + 0x88));
  FUN_00429780(iVar7 + 0xd0,iVar7 + 0xe0,
               ((fVar9 - *(float *)(iVar7 + 0x84)) + fVar8) - *(float *)(iVar7 + 0x88));
  fVar13 = *(float *)(iVar5 + 0x168) + *(float *)(iVar5 + 0x160) + 1e-10;
  fVar14 = *(float *)(iVar7 + 0x168) + *(float *)(iVar7 + 0x160) + 1e-10;
  fVar15 = fVar14 + fVar13;
  if ((*(uint *)(param_1 + 0x14) & 0x30000) == 0) {
    fVar10 = (local_20 - local_10) * *(float *)(param_1 + 0x60) +
             (local_18 - local_8) * *(float *)(param_1 + 0x68) +
             (local_1c - local_c) * *(float *)(param_1 + 100);
    fVar12 = (*(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 0x58)) +
             (*(float *)(iVar4 + 0x4c) - *(float *)(iVar4 + 0x50)) *
             (((fVar9 - *(float *)(iVar4 + 0x44)) + fVar8) - *(float *)(iVar4 + 0x48)) +
             (*(float *)(iVar6 + 0x54) - *(float *)(iVar6 + 0x58)) +
             (*(float *)(iVar6 + 0x4c) - *(float *)(iVar6 + 0x50)) *
             (((fVar9 - *(float *)(iVar6 + 0x44)) + fVar8) - *(float *)(iVar6 + 0x48));
    fVar11 = ((*(float *)(param_1 + 0x54) - (fVar12 - *(float *)(param_1 + 0x5c))) -
             (*(float *)(param_1 + 0x58) - fVar10)) + param_2;
    if (*(float *)(*(int *)(iVar4 + 0x18) + 0xac) * fVar15 * 6.0 < fVar11) {
      *(float *)(param_1 + 0x5c) = fVar12;
      *(float *)(param_1 + 0x58) = fVar10;
      *(float *)(param_1 + 0x54) = fVar11 - param_2;
      iVar4 = *(int *)(iVar1 + 0x10);
      fVar11 = fVar11 / fVar15;
      FUN_00426b80(*(undefined4 *)(iVar1 + 4));
      uVar16 = FUN_00426890(iVar1,fVar11 * fVar13 +
                                  (((fVar9 - *(float *)(iVar4 + 0x44)) + fVar8) -
                                  *(float *)(iVar4 + 0x48)) * *(float *)(iVar4 + 0x4c) +
                                  *(float *)(iVar4 + 0x54));
      *(undefined4 *)(iVar1 + 4) = uVar16;
      iVar1 = *(int *)(iVar2 + 0x10);
      FUN_00426b80(*(undefined4 *)(iVar2 + 4));
      uVar16 = FUN_00426890(iVar2,fVar11 * fVar14 +
                                  (((fVar9 - *(float *)(iVar1 + 0x44)) + fVar8) -
                                  *(float *)(iVar1 + 0x48)) * *(float *)(iVar1 + 0x4c) +
                                  *(float *)(iVar1 + 0x54));
      *(undefined4 *)(iVar2 + 4) = uVar16;
      return;
    }
  }
  FUN_00426b80(*(undefined4 *)(param_1 + 0x1c));
  FUN_00426b80(*(undefined4 *)(param_1 + 0x38));
  if ((*(uint *)(param_1 + 0x14) & 0x3000) == 0x1000) {
    FUN_00427c50(param_1);
    return;
  }
  FUN_00427b40(param_1);
  return;
}


