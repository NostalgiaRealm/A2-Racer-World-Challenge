
/* ==== FUN_004281e0 @ 004281e0 ==== 
 * signature: undefined FUN_004281e0(void)
 * body: 004281e0-004284c2
 */

void __thiscall FUN_004281e0(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  int iVar16;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  if ((uVar2 & 0x3c0000) == 0x100000) {
    FUN_0043bbd0();
    return;
  }
  iVar16 = (uVar2 >> 8 & 3) * 0x1c;
  iVar3 = *(int *)(iVar16 + 0x28 + param_1);
  iVar4 = *(int *)(iVar3 + 0x98);
  iVar1 = ((uVar2 ^ 0x100) >> 8 & 3) * 0x1c + 0x18 + param_1;
  iVar16 = iVar16 + 0x18 + param_1;
  iVar5 = *(int *)(iVar1 + 0x10);
  iVar6 = *(int *)(iVar5 + 0x98);
  fVar7 = *(float *)(*(int *)(iVar3 + 0x18) + 0xfc);
  fVar8 = *(float *)(*(int *)(iVar3 + 0x18) + 0xf8);
  FUN_00428df0(iVar4 + 0xd0,iVar4 + 0xe0,
               ((fVar8 - *(float *)(iVar4 + 0x84)) + fVar7) - *(float *)(iVar4 + 0x88));
  FUN_00428df0(iVar6 + 0xd0,iVar6 + 0xe0,
               ((fVar8 - *(float *)(iVar6 + 0x84)) + fVar7) - *(float *)(iVar6 + 0x88));
  fVar12 = *(float *)(iVar4 + 0x168) + *(float *)(iVar4 + 0x160) + 1e-10;
  fVar13 = *(float *)(iVar6 + 0x168) + *(float *)(iVar6 + 0x160) + 1e-10;
  fVar14 = fVar13 + fVar12;
  if ((*(uint *)(param_1 + 0x14) & 0x30000) == 0) {
    fVar9 = (local_20 - local_10) * *(float *)(param_1 + 0x60) +
            (local_18 - local_8) * *(float *)(param_1 + 0x68) +
            (local_1c - local_c) * *(float *)(param_1 + 100);
    fVar11 = (*(float *)(iVar3 + 0x54) - *(float *)(iVar3 + 0x58)) +
             (*(float *)(iVar3 + 0x4c) - *(float *)(iVar3 + 0x50)) *
             (((fVar8 - *(float *)(iVar3 + 0x44)) + fVar7) - *(float *)(iVar3 + 0x48)) +
             (*(float *)(iVar5 + 0x54) - *(float *)(iVar5 + 0x58)) +
             (*(float *)(iVar5 + 0x4c) - *(float *)(iVar5 + 0x50)) *
             (((fVar8 - *(float *)(iVar5 + 0x44)) + fVar7) - *(float *)(iVar5 + 0x48));
    fVar10 = ((*(float *)(param_1 + 0x54) - (fVar11 - *(float *)(param_1 + 0x5c))) -
             (*(float *)(param_1 + 0x58) - fVar9)) + param_2;
    if (*(float *)(*(int *)(iVar3 + 0x18) + 0xac) * fVar14 * 6.0 < fVar10) {
      *(float *)(param_1 + 0x5c) = fVar11;
      *(float *)(param_1 + 0x58) = fVar9;
      *(float *)(param_1 + 0x54) = fVar10 - param_2;
      iVar3 = *(int *)(iVar16 + 0x10);
      fVar10 = fVar10 / fVar14;
      FUN_004262a0(*(undefined4 *)(iVar16 + 4));
      uVar15 = FUN_00425fc0(iVar16,fVar10 * fVar12 +
                                   (((fVar8 - *(float *)(iVar3 + 0x44)) + fVar7) -
                                   *(float *)(iVar3 + 0x48)) * *(float *)(iVar3 + 0x4c) +
                                   *(float *)(iVar3 + 0x54));
      *(undefined4 *)(iVar16 + 4) = uVar15;
      iVar16 = *(int *)(iVar1 + 0x10);
      FUN_004262a0(*(undefined4 *)(iVar1 + 4));
      uVar15 = FUN_00425fc0(iVar1,fVar10 * fVar13 +
                                  (((fVar8 - *(float *)(iVar16 + 0x44)) + fVar7) -
                                  *(float *)(iVar16 + 0x48)) * *(float *)(iVar16 + 0x4c) +
                                  *(float *)(iVar16 + 0x54));
      *(undefined4 *)(iVar1 + 4) = uVar15;
      return;
    }
  }
  FUN_004262a0(*(undefined4 *)(param_1 + 0x1c));
  FUN_004262a0(*(undefined4 *)(param_1 + 0x38));
  if ((*(uint *)(param_1 + 0x14) & 0x3000) == 0x1000) {
    FUN_00427360(param_1);
    return;
  }
  FUN_00427260(param_1);
  return;
}


