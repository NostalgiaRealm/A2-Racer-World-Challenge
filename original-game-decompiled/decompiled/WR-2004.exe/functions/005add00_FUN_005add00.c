
/* ==== FUN_005add00 @ 005add00 ==== 
 * signature: undefined FUN_005add00(void)
 * body: 005add00-005adf7e
 */

undefined4 __thiscall FUN_005add00(int param_1,int param_2,float param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float local_24;
  float local_1c;
  int local_18;
  int local_c;
  
  iVar5 = (int)param_3;
  iVar11 = 0;
  do {
    local_18 = 0;
    do {
      if (1 < iVar11) break;
      iVar9 = iVar5 - param_2;
      pfVar8 = (float *)(param_2 + iVar11 * 4);
      iVar7 = iVar11;
      do {
        if (ABS(*(float *)(iVar9 + (int)pfVar8)) + ABS(*pfVar8) + ABS(pfVar8[1]) ==
            ABS(*pfVar8) + ABS(pfVar8[1])) break;
        iVar7 = iVar7 + 1;
        pfVar8 = pfVar8 + 1;
      } while (iVar7 < 2);
      if (iVar7 == iVar11) break;
      fVar2 = *(float *)(iVar5 + iVar11 * 4);
      fVar2 = (*(float *)(param_2 + 4 + iVar11 * 4) - *(float *)(param_2 + iVar11 * 4)) /
              (fVar2 + fVar2);
      fVar3 = SQRT(fVar2 * fVar2 + 1.0);
      iVar1 = iVar7 * 4;
      if (0.0 <= fVar2) {
        fVar2 = (*(float *)(iVar1 + param_2) - *(float *)(param_2 + iVar11 * 4)) +
                *(float *)(iVar5 + iVar11 * 4) / (fVar3 + fVar2);
      }
      else {
        fVar2 = (*(float *)(iVar1 + param_2) - *(float *)(param_2 + iVar11 * 4)) +
                *(float *)(iVar5 + iVar11 * 4) / (fVar2 - fVar3);
      }
      iVar7 = iVar7 + -1;
      param_3 = 1.0;
      local_24 = 1.0;
      local_1c = 0.0;
      if (iVar11 <= iVar7) {
        pfVar8 = (float *)(param_2 + 4 + iVar7 * 4);
        pfVar10 = (float *)(iVar5 + iVar7 * 4);
        local_c = (iVar7 - iVar11) + 1;
        do {
          fVar3 = param_3 * *pfVar10;
          fVar4 = local_24 * *pfVar10;
          if (ABS(fVar2) < ABS(fVar3) == (ABS(fVar2) == ABS(fVar3))) {
            fVar3 = fVar3 / fVar2;
            local_24 = SQRT(fVar3 * fVar3 + 1.0);
            *(float *)((int)pfVar8 + iVar9) = local_24 * fVar2;
            local_24 = 1.0 / local_24;
            param_3 = local_24 * fVar3;
          }
          else {
            fVar2 = fVar2 / fVar3;
            param_3 = SQRT(fVar2 * fVar2 + 1.0);
            *(float *)((int)pfVar8 + iVar9) = fVar3 * param_3;
            param_3 = 1.0 / param_3;
            local_24 = param_3 * fVar2;
          }
          fVar2 = *pfVar8 - local_1c;
          iVar7 = 3;
          fVar3 = fVar4 * local_24;
          fVar3 = fVar3 + fVar3 + (pfVar8[-1] - fVar2) * param_3;
          local_1c = param_3 * fVar3;
          *pfVar8 = local_1c + fVar2;
          fVar2 = local_24 * fVar3 - fVar4;
          pfVar6 = (float *)((param_1 - iVar5) + (int)pfVar10);
          do {
            fVar3 = pfVar6[1];
            iVar7 = iVar7 + -1;
            pfVar6[1] = fVar3 * local_24 + param_3 * *pfVar6;
            *pfVar6 = local_24 * *pfVar6 - fVar3 * param_3;
            pfVar6 = pfVar6 + 3;
          } while (iVar7 != 0);
          pfVar10 = pfVar10 + -1;
          pfVar8 = pfVar8 + -1;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      *(float *)(param_2 + iVar11 * 4) = *(float *)(param_2 + iVar11 * 4) - local_1c;
      local_18 = local_18 + 1;
      *(float *)(iVar5 + iVar11 * 4) = fVar2;
      *(undefined4 *)(iVar1 + iVar5) = 0;
    } while (local_18 < 0x20);
    if (local_18 == 0x20) {
      return 0;
    }
    iVar11 = iVar11 + 1;
    if (2 < iVar11) {
      return 1;
    }
  } while( true );
}


