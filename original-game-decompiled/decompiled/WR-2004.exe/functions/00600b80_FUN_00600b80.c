
/* ==== FUN_00600b80 @ 00600b80 ==== 
 * signature: undefined FUN_00600b80(void)
 * body: 00600b80-00600e97
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00600b80(int param_1,int param_2)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  uint local_7c;
  float *apfStack_68 [3];
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_30;
  float fStack_2c;
  float afStack_28 [9];
  
  local_7c = 0;
  if (*(int *)(param_2 + 0xf0) != 0) {
    do {
      uVar10 = *(uint *)(*(int *)(param_2 + 0xe8) + local_7c * 4);
      if (uVar10 != 0) {
        cVar9 = FUN_004079d0(&DAT_00658890);
        uVar10 = -(uint)(cVar9 != '\0') & uVar10;
        if (uVar10 != 0) {
          FUN_00600b80(uVar10);
        }
      }
      piVar12 = *(int **)(*(int *)(param_2 + 0xe8) + local_7c * 4);
      if (piVar12 != (int *)0x0) {
        for (puVar11 = (undefined4 *)(**(code **)(*piVar12 + 4))(); puVar11 != (undefined4 *)0x0;
            puVar11 = (undefined4 *)puVar11[1]) {
          if (puVar11 == &DAT_006585a0) {
            bVar8 = 1;
            goto LAB_00600c07;
          }
        }
        bVar8 = 0;
LAB_00600c07:
        piVar12 = (int *)(-(uint)bVar8 & (uint)piVar12);
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0x38))();
          (**(code **)(*piVar12 + 0x3c))();
          uVar10 = 0;
          if (*(short *)(piVar12[0x3b] + 0x34) != 0) {
            do {
              (**(code **)(*piVar12 + 0xbc))(uVar10,apfStack_68,apfStack_68 + 1,apfStack_68 + 2);
              fStack_5c = *apfStack_68[1] - *apfStack_68[0];
              fStack_58 = apfStack_68[1][1] - apfStack_68[0][1];
              fStack_44 = fStack_58 * (apfStack_68[2][2] - apfStack_68[0][2]) -
                          (apfStack_68[1][2] - apfStack_68[0][2]) *
                          (apfStack_68[2][1] - apfStack_68[0][1]);
              fStack_40 = (apfStack_68[1][2] - apfStack_68[0][2]) *
                          (*apfStack_68[2] - *apfStack_68[0]) -
                          (apfStack_68[2][2] - apfStack_68[0][2]) * fStack_5c;
              if (0.0 <= fStack_44 * *(float *)(param_1 + 0xc0) +
                         fStack_40 * *(float *)(param_1 + 0xc4) +
                         ((apfStack_68[2][1] - apfStack_68[0][1]) * fStack_5c -
                         fStack_58 * (*apfStack_68[2] - *apfStack_68[0])) *
                         *(float *)(param_1 + 200)) {
                uVar13 = 0;
                do {
                  if (*(char *)(param_1 + 0x18) != '\0') {
                    pfVar1 = apfStack_68[uVar13];
                    fStack_30 = pfVar1[2] - *(float *)(param_1 + 0x28);
                    fVar4 = *(float *)(param_1 + 0xbc) /
                            (*(float *)(param_1 + 0xbc) -
                            ((*(float *)(param_1 + 0xc0) * *pfVar1 +
                             pfVar1[1] * *(float *)(param_1 + 0xc4) +
                             pfVar1[2] * *(float *)(param_1 + 200)) - *(float *)(param_1 + 0xcc)));
                    fStack_2c = (*pfVar1 - *(float *)(param_1 + 0x20)) * fVar4;
                    fStack_50 = fStack_2c + *(float *)(param_1 + 0x20);
                    fStack_4c = (pfVar1[1] - *(float *)(param_1 + 0x24)) * fVar4 +
                                *(float *)(param_1 + 0x24);
                    fStack_48 = fStack_30 * fVar4 + *(float *)(param_1 + 0x28);
                    *pfVar1 = fStack_50;
                    pfVar1[1] = fStack_4c;
                    pfVar1[2] = fStack_48;
                  }
                  pfVar1 = apfStack_68[uVar13];
                  uVar2 = *(uint *)(param_1 + 0xb0);
                  uVar3 = *(uint *)(param_1 + 0xb4);
                  uVar13 = uVar13 + 1;
                  fVar4 = (*(float *)(param_1 + 0xd0) * *pfVar1 +
                          pfVar1[1] * *(float *)(param_1 + 0xd4) +
                          pfVar1[2] * *(float *)(param_1 + 0xd8)) - *(float *)(param_1 + 0xdc);
                  afStack_28[uVar13 * 2] = fVar4;
                  fVar6 = 1.0 / *(float *)(param_1 + 0xb8);
                  fVar5 = (float)uVar2 * 0.5;
                  fVar7 = (float)uVar3 * 0.5;
                  afStack_28[uVar13 * 2] = (fVar5 - 2.0) * fVar6 * fVar4 + fVar5;
                  afStack_28[uVar13 * 2 + 1] =
                       (fVar7 - 2.0) *
                       ((*(float *)(param_1 + 0xe0) * *pfVar1 +
                        pfVar1[1] * *(float *)(param_1 + 0xe4) +
                        pfVar1[2] * *(float *)(param_1 + 0xe8)) - *(float *)(param_1 + 0xec)) *
                       fVar6 + fVar7;
                } while (uVar13 < 3);
                FUN_00600ea0(afStack_28 + 2);
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(ushort *)(piVar12[0x3b] + 0x34));
          }
        }
      }
      local_7c = local_7c + 1;
    } while (local_7c < *(uint *)(param_2 + 0xf0));
  }
  return;
}


