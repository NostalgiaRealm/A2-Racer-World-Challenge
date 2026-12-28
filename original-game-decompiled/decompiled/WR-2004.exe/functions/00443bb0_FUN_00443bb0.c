
/* ==== FUN_00443bb0 @ 00443bb0 ==== 
 * signature: undefined FUN_00443bb0(void)
 * body: 00443bb0-00443d65
 */

void __fastcall FUN_00443bb0(float *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float local_c;
  
  fVar7 = param_1[1];
  iVar13 = 0;
  if (0 < (int)fVar7) {
    do {
      fVar12 = param_1[2];
      iVar8 = (int)fVar7 + -1;
      local_c = ABS(*(float *)((int)param_1[3] + ((int)fVar12 + 1) * iVar13 * 4));
      if (iVar13 < iVar8) {
        pfVar6 = (float *)((int)param_1[3] + ((int)fVar12 * iVar8 + iVar13) * 4);
        iVar11 = -1;
        do {
          if (local_c < ABS(*pfVar6)) {
            iVar11 = iVar8;
            local_c = ABS(*pfVar6);
          }
          iVar8 = iVar8 + -1;
          pfVar6 = pfVar6 + -(int)fVar12;
        } while (iVar13 < iVar8);
        if (-1 < iVar11) {
          FUN_00443d70((int)param_1[3] + (int)fVar12 * iVar11 * 4,
                       (int)param_1[3] + (int)fVar12 * iVar13 * 4,param_1[1],1);
          fVar7 = param_1[4];
          uVar2 = *(undefined4 *)((int)fVar7 + iVar13 * 4);
          *(undefined4 *)((int)fVar7 + iVar13 * 4) = *(undefined4 *)((int)fVar7 + iVar11 * 4);
          *(undefined4 *)((int)param_1[4] + iVar11 * 4) = uVar2;
        }
      }
      fVar7 = *(float *)((int)param_1[3] + ((int)param_1[2] + 1) * iVar13 * 4);
      if (*param_1 <= ABS(fVar7)) {
        fVar12 = param_1[1];
        iVar8 = iVar13 + 1;
        if (iVar8 < (int)fVar12) {
          do {
            pfVar6 = (float *)((int)param_1[3] + ((int)param_1[2] * iVar8 + iVar13) * 4);
            fVar3 = *pfVar6;
            if (*param_1 < ABS(fVar3)) {
              fVar3 = fVar3 * (-1.0 / fVar7);
              uVar1 = (int)param_1[3] + ((int)param_1[2] + 1) * iVar13 * 4;
              uVar9 = uVar1 & 0xfffffff0;
              iVar11 = (((int)(uVar1 - uVar9) >> 2) - iVar13) + (int)fVar12;
              if (0 < iVar11) {
                iVar11 = (iVar11 - 1U >> 2) + 1;
                pfVar6 = (float *)((uint)pfVar6 & 0xfffffff0);
                pfVar10 = (float *)(uVar9 + 8);
                do {
                  fVar12 = pfVar10[-1];
                  iVar11 = iVar11 + -1;
                  fVar4 = *pfVar10;
                  fVar5 = pfVar10[-2];
                  pfVar6[3] = fVar3 * pfVar10[1] + pfVar6[3];
                  *pfVar6 = fVar3 * fVar5 + *pfVar6;
                  pfVar6[1] = fVar3 * fVar12 + pfVar6[1];
                  pfVar6[2] = fVar3 * fVar4 + pfVar6[2];
                  pfVar6 = pfVar6 + 4;
                  pfVar10 = pfVar10 + 4;
                } while (iVar11 != 0);
              }
              fVar12 = param_1[4];
              *(float *)((int)fVar12 + iVar8 * 4) =
                   fVar3 * *(float *)((int)fVar12 + iVar13 * 4) +
                   *(float *)((int)fVar12 + iVar8 * 4);
            }
            fVar12 = param_1[1];
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)fVar12);
        }
      }
      fVar7 = param_1[1];
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)fVar7);
  }
  return;
}


