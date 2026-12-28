
/* ==== FUN_0058a720 @ 0058a720 ==== 
 * signature: undefined FUN_0058a720(void)
 * body: 0058a720-0058b2f8
 */

undefined4 __thiscall FUN_0058a720(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  iVar1 = *(int *)(param_2 + 0x78);
  fVar4 = *(float *)(param_2 + 0x3c) - *(float *)(param_1 + 0x3c);
  iVar2 = *(int *)(param_1 + 0x78);
  fVar5 = *(float *)(param_2 + 0x40) - *(float *)(param_1 + 0x40);
  fVar6 = *(float *)(param_2 + 0x44) - *(float *)(param_1 + 0x44);
  fVar7 = *(float *)(iVar1 + 0x10) - *(float *)(iVar2 + 0x10);
  fVar8 = *(float *)(iVar1 + 0x14) - *(float *)(iVar2 + 0x14);
  fVar3 = *(float *)(iVar2 + 4);
  fVar9 = *(float *)(iVar1 + 0x18) - *(float *)(iVar2 + 0x18);
  fVar10 = *(float *)(param_1 + 0x50) * *(float *)(param_2 + 0x50) +
           *(float *)(param_2 + 0x48) * *(float *)(param_1 + 0x48) +
           *(float *)(param_1 + 0x4c) * *(float *)(param_2 + 0x4c);
  fVar11 = *(float *)(param_1 + 0x48) * *(float *)(param_2 + 0x54) +
           *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x50) +
           *(float *)(param_2 + 0x58) * *(float *)(param_1 + 0x4c);
  fVar12 = *(float *)(param_2 + 0x60) * *(float *)(param_1 + 0x48) +
           *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x50) +
           *(float *)(param_2 + 100) * *(float *)(param_1 + 0x4c);
  fVar13 = fVar5 * *(float *)(param_1 + 0x4c) +
           fVar6 * *(float *)(param_1 + 0x50) + fVar4 * *(float *)(param_1 + 0x48);
  fVar14 = (fVar8 * *(float *)(param_1 + 0x4c) +
           fVar9 * *(float *)(param_1 + 0x50) + fVar7 * *(float *)(param_1 + 0x48)) * fVar3 + fVar13
  ;
  fVar15 = ABS(*(float *)(param_1 + 0x6c)) +
           ABS(fVar10 * *(float *)(param_2 + 0x6c)) +
           ABS(fVar11 * *(float *)(param_2 + 0x70)) + ABS(fVar12 * *(float *)(param_2 + 0x74));
  if ((fVar13 <= fVar15) || (fVar14 <= fVar15)) {
    if ((fVar13 < -fVar15) && (fVar14 < -fVar15)) {
      return 0;
    }
    fVar15 = *(float *)(param_1 + 0x54) * *(float *)(param_2 + 0x48) +
             *(float *)(param_1 + 0x58) * *(float *)(param_2 + 0x4c) +
             *(float *)(param_1 + 0x5c) * *(float *)(param_2 + 0x50);
    fVar16 = *(float *)(param_2 + 0x54) * *(float *)(param_1 + 0x54) +
             *(float *)(param_2 + 0x58) * *(float *)(param_1 + 0x58) +
             *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x5c);
    fVar17 = *(float *)(param_2 + 0x60) * *(float *)(param_1 + 0x54) +
             *(float *)(param_2 + 100) * *(float *)(param_1 + 0x58) +
             *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x5c);
    fVar18 = fVar4 * *(float *)(param_1 + 0x54) +
             fVar5 * *(float *)(param_1 + 0x58) + fVar6 * *(float *)(param_1 + 0x5c);
    fVar19 = (fVar7 * *(float *)(param_1 + 0x54) +
             fVar8 * *(float *)(param_1 + 0x58) + fVar9 * *(float *)(param_1 + 0x5c)) * fVar3 +
             fVar18;
    fVar20 = ABS(*(float *)(param_1 + 0x70)) +
             ABS(fVar15 * *(float *)(param_2 + 0x6c)) +
             ABS(fVar16 * *(float *)(param_2 + 0x70)) + ABS(fVar17 * *(float *)(param_2 + 0x74));
    if ((fVar18 <= fVar20) || (fVar19 <= fVar20)) {
      if ((fVar18 < -fVar20) && (fVar19 < -fVar20)) {
        return 0;
      }
      fVar20 = *(float *)(param_2 + 0x48) * *(float *)(param_1 + 0x60) +
               *(float *)(param_1 + 100) * *(float *)(param_2 + 0x4c) +
               *(float *)(param_1 + 0x68) * *(float *)(param_2 + 0x50);
      fVar21 = *(float *)(param_2 + 0x54) * *(float *)(param_1 + 0x60) +
               *(float *)(param_2 + 0x58) * *(float *)(param_1 + 100) +
               *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x68);
      fVar22 = *(float *)(param_2 + 0x60) * *(float *)(param_1 + 0x60) +
               *(float *)(param_2 + 100) * *(float *)(param_1 + 100) +
               *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x68);
      fVar23 = fVar4 * *(float *)(param_1 + 0x60) +
               fVar5 * *(float *)(param_1 + 100) + fVar6 * *(float *)(param_1 + 0x68);
      fVar24 = (fVar7 * *(float *)(param_1 + 0x60) +
               fVar8 * *(float *)(param_1 + 100) + fVar9 * *(float *)(param_1 + 0x68)) * fVar3 +
               fVar23;
      fVar25 = ABS(*(float *)(param_1 + 0x74)) +
               ABS(fVar20 * *(float *)(param_2 + 0x6c)) +
               ABS(fVar21 * *(float *)(param_2 + 0x70)) + ABS(fVar22 * *(float *)(param_2 + 0x74));
      if ((fVar23 <= fVar25) || (fVar24 <= fVar25)) {
        if ((fVar23 < -fVar25) && (fVar24 < -fVar25)) {
          return 0;
        }
        fVar25 = ABS(*(float *)(param_2 + 0x6c)) +
                 ABS(fVar10 * *(float *)(param_1 + 0x6c)) +
                 ABS(fVar15 * *(float *)(param_1 + 0x70)) + ABS(fVar20 * *(float *)(param_1 + 0x74))
        ;
        fVar26 = fVar6 * *(float *)(param_2 + 0x50) +
                 fVar5 * *(float *)(param_2 + 0x4c) + fVar4 * *(float *)(param_2 + 0x48);
        fVar27 = (fVar9 * *(float *)(param_2 + 0x50) +
                 fVar8 * *(float *)(param_2 + 0x4c) + fVar7 * *(float *)(param_2 + 0x48)) * fVar3 +
                 fVar26;
        if (((fVar26 <= fVar25) || (fVar27 <= fVar25)) &&
           ((-fVar25 <= fVar26 || (-fVar25 <= fVar27)))) {
          fVar25 = ABS(*(float *)(param_2 + 0x70)) +
                   ABS(fVar11 * *(float *)(param_1 + 0x6c)) +
                   ABS(fVar16 * *(float *)(param_1 + 0x70)) +
                   ABS(fVar21 * *(float *)(param_1 + 0x74));
          fVar26 = fVar4 * *(float *)(param_2 + 0x54) +
                   fVar5 * *(float *)(param_2 + 0x58) + fVar6 * *(float *)(param_2 + 0x5c);
          fVar27 = (fVar7 * *(float *)(param_2 + 0x54) +
                   fVar8 * *(float *)(param_2 + 0x58) + fVar9 * *(float *)(param_2 + 0x5c)) * fVar3
                   + fVar26;
          if (((fVar26 <= fVar25) || (fVar27 <= fVar25)) &&
             ((-fVar25 <= fVar26 || (-fVar25 <= fVar27)))) {
            fVar25 = ABS(*(float *)(param_2 + 0x74)) +
                     ABS(fVar12 * *(float *)(param_1 + 0x6c)) +
                     ABS(fVar17 * *(float *)(param_1 + 0x70)) +
                     ABS(fVar22 * *(float *)(param_1 + 0x74));
            fVar4 = fVar4 * *(float *)(param_2 + 0x60) +
                    fVar5 * *(float *)(param_2 + 100) + fVar6 * *(float *)(param_2 + 0x68);
            fVar3 = (fVar7 * *(float *)(param_2 + 0x60) +
                    fVar8 * *(float *)(param_2 + 100) + fVar9 * *(float *)(param_2 + 0x68)) * fVar3
                    + fVar4;
            if ((fVar4 <= fVar25) || (fVar3 <= fVar25)) {
              if ((fVar4 < -fVar25) && (fVar3 < -fVar25)) {
                return 0;
              }
              fVar3 = ABS(fVar20 * *(float *)(param_1 + 0x70)) +
                      ABS(fVar15 * *(float *)(param_1 + 0x74)) +
                      ABS(fVar12 * *(float *)(param_2 + 0x70)) +
                      ABS(fVar11 * *(float *)(param_2 + 0x74));
              fVar4 = fVar23 * fVar15 - fVar20 * fVar18;
              if (fVar4 <= fVar3) {
                if ((fVar4 < -fVar3) && (fVar24 * fVar15 - fVar20 * fVar19 < -fVar3)) {
                  return 0;
                }
              }
              else if (fVar3 < fVar24 * fVar15 - fVar20 * fVar19) {
                return 0;
              }
              fVar3 = ABS(fVar12 * *(float *)(param_2 + 0x6c)) +
                      ABS(fVar10 * *(float *)(param_2 + 0x74)) +
                      ABS(fVar21 * *(float *)(param_1 + 0x70)) +
                      ABS(fVar16 * *(float *)(param_1 + 0x74));
              fVar4 = fVar23 * fVar16 - fVar21 * fVar18;
              if (fVar4 <= fVar3) {
                if ((fVar4 < -fVar3) && (fVar24 * fVar16 - fVar21 * fVar19 < -fVar3)) {
                  return 0;
                }
              }
              else if (fVar3 < fVar24 * fVar16 - fVar21 * fVar19) {
                return 0;
              }
              fVar3 = ABS(fVar22 * *(float *)(param_1 + 0x70)) +
                      ABS(fVar17 * *(float *)(param_1 + 0x74)) +
                      ABS(fVar11 * *(float *)(param_2 + 0x6c)) +
                      ABS(fVar10 * *(float *)(param_2 + 0x70));
              fVar4 = fVar23 * fVar17 - fVar22 * fVar18;
              if (fVar4 <= fVar3) {
                if ((fVar4 < -fVar3) && (fVar24 * fVar17 - fVar22 * fVar19 < -fVar3)) {
                  return 0;
                }
              }
              else if (fVar3 < fVar24 * fVar17 - fVar22 * fVar19) {
                return 0;
              }
              fVar3 = ABS(fVar20 * *(float *)(param_1 + 0x6c)) +
                      ABS(fVar10 * *(float *)(param_1 + 0x74)) +
                      ABS(fVar17 * *(float *)(param_2 + 0x70)) +
                      ABS(fVar16 * *(float *)(param_2 + 0x74));
              fVar4 = fVar20 * fVar13 - fVar23 * fVar10;
              if (fVar4 <= fVar3) {
                if ((fVar4 < -fVar3) && (fVar20 * fVar14 - fVar24 * fVar10 < -fVar3)) {
                  return 0;
                }
              }
              else if (fVar3 < fVar20 * fVar14 - fVar24 * fVar10) {
                return 0;
              }
              fVar3 = ABS(fVar21 * *(float *)(param_1 + 0x6c)) +
                      ABS(fVar11 * *(float *)(param_1 + 0x74)) +
                      ABS(fVar17 * *(float *)(param_2 + 0x6c)) +
                      ABS(fVar15 * *(float *)(param_2 + 0x74));
              fVar4 = fVar21 * fVar13 - fVar23 * fVar11;
              if (fVar4 <= fVar3) {
                if ((fVar4 < -fVar3) && (fVar21 * fVar14 - fVar24 * fVar11 < -fVar3)) {
                  return 0;
                }
              }
              else if (fVar3 < fVar21 * fVar14 - fVar24 * fVar11) {
                return 0;
              }
              fVar3 = ABS(fVar22 * *(float *)(param_1 + 0x6c)) +
                      ABS(fVar12 * *(float *)(param_1 + 0x74)) +
                      ABS(fVar16 * *(float *)(param_2 + 0x6c)) +
                      ABS(fVar15 * *(float *)(param_2 + 0x70));
              fVar4 = fVar22 * fVar13 - fVar23 * fVar12;
              if (fVar4 <= fVar3) {
                if ((fVar4 < -fVar3) && (fVar22 * fVar14 - fVar24 * fVar12 < -fVar3)) {
                  return 0;
                }
              }
              else if (fVar3 < fVar22 * fVar14 - fVar24 * fVar12) {
                return 0;
              }
              fVar3 = ABS(fVar15 * *(float *)(param_1 + 0x6c)) +
                      ABS(fVar10 * *(float *)(param_1 + 0x70)) +
                      ABS(fVar22 * *(float *)(param_2 + 0x70)) +
                      ABS(fVar21 * *(float *)(param_2 + 0x74));
              fVar4 = fVar18 * fVar10 - fVar15 * fVar13;
              if (fVar4 <= fVar3) {
                if ((fVar4 < -fVar3) && (fVar19 * fVar10 - fVar15 * fVar14 < -fVar3)) {
                  return 0;
                }
              }
              else if (fVar3 < fVar19 * fVar10 - fVar15 * fVar14) {
                return 0;
              }
              fVar3 = ABS(fVar22 * *(float *)(param_2 + 0x6c)) +
                      ABS(fVar20 * *(float *)(param_2 + 0x74)) +
                      ABS(fVar16 * *(float *)(param_1 + 0x6c)) +
                      ABS(fVar11 * *(float *)(param_1 + 0x70));
              fVar4 = fVar18 * fVar11 - fVar16 * fVar13;
              if (fVar4 <= fVar3) {
                if ((fVar4 < -fVar3) && (fVar19 * fVar11 - fVar16 * fVar14 < -fVar3)) {
                  return 0;
                }
              }
              else if (fVar3 < fVar19 * fVar11 - fVar16 * fVar14) {
                return 0;
              }
              fVar3 = ABS(fVar17 * *(float *)(param_1 + 0x6c)) +
                      ABS(fVar12 * *(float *)(param_1 + 0x70)) +
                      ABS(fVar21 * *(float *)(param_2 + 0x6c)) +
                      ABS(fVar20 * *(float *)(param_2 + 0x70));
              fVar4 = fVar18 * fVar12 - fVar17 * fVar13;
              if (fVar4 <= fVar3) {
                if ((fVar4 < -fVar3) && (fVar19 * fVar12 - fVar17 * fVar14 < -fVar3)) {
                  return 0;
                }
              }
              else if (fVar3 < fVar19 * fVar12 - fVar17 * fVar14) {
                return 0;
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}


