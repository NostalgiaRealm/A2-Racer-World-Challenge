
/* ==== FUN_0060d040 @ 0060d040 ==== 
 * signature: undefined FUN_0060d040(void)
 * body: 0060d040-0060d386
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0060d040(int param_1,int param_2)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  float *pfVar10;
  float **ppfVar11;
  int iVar12;
  uint uStack_78;
  uint local_74;
  float *apfStack_60 [3];
  float fStack_54;
  float fStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [6];
  
  local_74 = 0;
  if (*(int *)(param_2 + 0xf0) != 0) {
    do {
      uVar7 = *(uint *)(*(int *)(param_2 + 0xe8) + local_74 * 4);
      if (uVar7 != 0) {
        cVar6 = FUN_00407a70(&DAT_00666f00);
        uVar7 = -(uint)(cVar6 != '\0') & uVar7;
        if (uVar7 != 0) {
          FUN_0060d040(uVar7);
        }
      }
      piVar9 = *(int **)(*(int *)(param_2 + 0xe8) + local_74 * 4);
      if (piVar9 != (int *)0x0) {
        for (puVar8 = (undefined4 *)(**(code **)(*piVar9 + 4))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00666bf0) {
            bVar5 = 1;
            goto LAB_0060d0c8;
          }
        }
        bVar5 = 0;
LAB_0060d0c8:
        piVar9 = (int *)(-(uint)bVar5 & (uint)piVar9);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x38))();
          (**(code **)(*piVar9 + 0x3c))();
          uStack_78 = 0;
          if (*(short *)(piVar9[0x3b] + 0x34) != 0) {
            do {
              (**(code **)(*piVar9 + 0xbc))(uStack_78,apfStack_60,apfStack_60 + 1,apfStack_60 + 2);
              fStack_54 = *apfStack_60[1] - *apfStack_60[0];
              fStack_50 = apfStack_60[1][1] - apfStack_60[0][1];
              fStack_3c = fStack_50 * (apfStack_60[2][2] - apfStack_60[0][2]) -
                          (apfStack_60[1][2] - apfStack_60[0][2]) *
                          (apfStack_60[2][1] - apfStack_60[0][1]);
              fStack_38 = (apfStack_60[1][2] - apfStack_60[0][2]) *
                          (*apfStack_60[2] - *apfStack_60[0]) -
                          (apfStack_60[2][2] - apfStack_60[0][2]) * fStack_54;
              if (0.0 <= fStack_3c * *(float *)(param_1 + 0xc0) +
                         fStack_38 * *(float *)(param_1 + 0xc4) +
                         ((apfStack_60[2][1] - apfStack_60[0][1]) * fStack_54 -
                         fStack_50 * (*apfStack_60[2] - *apfStack_60[0])) *
                         *(float *)(param_1 + 200)) {
                ppfVar11 = apfStack_60;
                iVar12 = 3;
                pfVar10 = afStack_18 + 1;
                do {
                  if (*(char *)(param_1 + 0x18) != '\0') {
                    pfVar1 = *ppfVar11;
                    fStack_2c = pfVar1[1] - *(float *)(param_1 + 0x24);
                    fStack_28 = pfVar1[2] - *(float *)(param_1 + 0x28);
                    fVar3 = *(float *)(param_1 + 0xbc) /
                            (*(float *)(param_1 + 0xbc) -
                            ((*(float *)(param_1 + 0xc0) * *pfVar1 +
                             pfVar1[1] * *(float *)(param_1 + 0xc4) +
                             pfVar1[2] * *(float *)(param_1 + 200)) - *(float *)(param_1 + 0xcc)));
                    fStack_20 = fStack_2c * fVar3;
                    fStack_1c = fStack_28 * fVar3;
                    fStack_48 = (*pfVar1 - *(float *)(param_1 + 0x20)) * fVar3 +
                                *(float *)(param_1 + 0x20);
                    fStack_44 = fStack_20 + *(float *)(param_1 + 0x24);
                    fStack_40 = fStack_1c + *(float *)(param_1 + 0x28);
                    *pfVar1 = fStack_48;
                    pfVar1[1] = fStack_44;
                    pfVar1[2] = fStack_40;
                  }
                  pfVar1 = *ppfVar11;
                  ppfVar11 = ppfVar11 + 1;
                  iVar12 = iVar12 + -1;
                  pfVar10[-1] = (*(float *)(param_1 + 0xd0) * *pfVar1 +
                                pfVar1[1] * *(float *)(param_1 + 0xd4) +
                                pfVar1[2] * *(float *)(param_1 + 0xd8)) - *(float *)(param_1 + 0xdc)
                  ;
                  uVar7 = *(uint *)(param_1 + 0xb0);
                  uVar2 = *(uint *)(param_1 + 0xb4);
                  *pfVar10 = (*(float *)(param_1 + 0xe0) * *pfVar1 +
                             pfVar1[1] * *(float *)(param_1 + 0xe4) +
                             pfVar1[2] * *(float *)(param_1 + 0xe8)) - *(float *)(param_1 + 0xec);
                  pfVar10[-1] = pfVar10[-1] / *(float *)(param_1 + 0xb8);
                  *pfVar10 = *pfVar10 / *(float *)(param_1 + 0xb8);
                  fVar3 = (float)uVar7 * 0.5;
                  pfVar10[-1] = (fVar3 - 2.0) * pfVar10[-1];
                  fVar4 = (float)uVar2 * 0.5;
                  *pfVar10 = (fVar4 - 2.0) * *pfVar10;
                  pfVar10[-1] = fVar3 + pfVar10[-1];
                  *pfVar10 = fVar4 + *pfVar10;
                  pfVar10 = pfVar10 + 2;
                } while (iVar12 != 0);
                FUN_0060d390(afStack_18);
              }
              uStack_78 = uStack_78 + 1;
            } while (uStack_78 < *(ushort *)(piVar9[0x3b] + 0x34));
          }
        }
      }
      local_74 = local_74 + 1;
    } while (local_74 < *(uint *)(param_2 + 0xf0));
  }
  return;
}


