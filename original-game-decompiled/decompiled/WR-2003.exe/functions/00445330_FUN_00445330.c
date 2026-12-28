
/* ==== FUN_00445330 @ 00445330 ==== 
 * signature: undefined FUN_00445330(void)
 * body: 00445330-004454ea
 */

void __fastcall FUN_00445330(float *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float local_10;
  
  fVar7 = param_1[1];
  iVar13 = 0;
  if (0 < (int)fVar7) {
    do {
      fVar12 = param_1[2];
      iVar11 = -1;
      iVar8 = (int)fVar7 + -1;
      local_10 = ABS(*(float *)((int)param_1[3] + ((int)fVar12 + 1) * iVar13 * 4));
      if (iVar13 < iVar8) {
        pfVar6 = (float *)((int)param_1[3] + ((int)fVar12 * iVar8 + iVar13) * 4);
        do {
          if (local_10 < ABS(*pfVar6)) {
            iVar11 = iVar8;
            local_10 = ABS(*pfVar6);
          }
          iVar8 = iVar8 + -1;
          pfVar6 = pfVar6 + -(int)fVar12;
        } while (iVar13 < iVar8);
        if (-1 < iVar11) {
          FUN_004454f0((int)param_1[3] + (int)fVar12 * iVar11 * 4,
                       (int)param_1[3] + (int)fVar12 * iVar13 * 4,param_1[1],1);
          fVar7 = param_1[4];
          uVar1 = *(undefined4 *)((int)fVar7 + iVar13 * 4);
          *(undefined4 *)((int)fVar7 + iVar13 * 4) = *(undefined4 *)((int)fVar7 + iVar11 * 4);
          *(undefined4 *)((int)param_1[4] + iVar11 * 4) = uVar1;
        }
      }
      fVar7 = *(float *)((int)param_1[3] + ((int)param_1[2] + 1) * iVar13 * 4);
      if (*param_1 <= ABS(fVar7)) {
        fVar12 = param_1[1];
        iVar11 = iVar13 + 1;
        if (iVar11 < (int)fVar12) {
          do {
            pfVar6 = (float *)((int)param_1[3] + ((int)param_1[2] * iVar11 + iVar13) * 4);
            fVar2 = *pfVar6;
            if (*param_1 < ABS(fVar2)) {
              fVar2 = fVar2 * (-1.0 / fVar7);
              uVar5 = (int)param_1[3] + ((int)param_1[2] + 1) * iVar13 * 4;
              uVar9 = uVar5 & 0xfffffff0;
              iVar8 = (((int)(uVar5 - uVar9) >> 2) - iVar13) + (int)fVar12;
              if (0 < iVar8) {
                uVar5 = iVar8 + 3U >> 2;
                pfVar6 = (float *)((uint)pfVar6 & 0xfffffff0);
                pfVar10 = (float *)(uVar9 + 8);
                do {
                  fVar12 = pfVar10[-1];
                  uVar5 = uVar5 - 1;
                  fVar3 = pfVar10[1];
                  fVar4 = pfVar10[-2];
                  pfVar6[2] = fVar2 * *pfVar10 + pfVar6[2];
                  pfVar6[3] = fVar2 * fVar3 + pfVar6[3];
                  *pfVar6 = fVar2 * fVar4 + *pfVar6;
                  pfVar6[1] = fVar2 * fVar12 + pfVar6[1];
                  pfVar6 = pfVar6 + 4;
                  pfVar10 = pfVar10 + 4;
                } while (uVar5 != 0);
              }
              fVar12 = param_1[4];
              *(float *)((int)fVar12 + iVar11 * 4) =
                   fVar2 * *(float *)((int)fVar12 + iVar13 * 4) +
                   *(float *)((int)fVar12 + iVar11 * 4);
            }
            fVar12 = param_1[1];
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)fVar12);
        }
      }
      fVar7 = param_1[1];
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)fVar7);
  }
  return;
}


