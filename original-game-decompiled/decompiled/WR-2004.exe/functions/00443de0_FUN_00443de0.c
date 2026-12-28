
/* ==== FUN_00443de0 @ 00443de0 ==== 
 * signature: undefined FUN_00443de0(void)
 * body: 00443de0-00443e99
 */

undefined4 __fastcall FUN_00443de0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  
  fVar4 = param_1[1];
  while( true ) {
    while( true ) {
      fVar4 = (float)((int)fVar4 + -1);
      if ((int)fVar4 < 0) {
        iVar6 = 0;
        if (0 < (int)param_1[1]) {
          do {
            *(undefined4 *)((int)param_1[5] + iVar6 * 4) =
                 *(undefined4 *)((int)param_1[4] + iVar6 * 4);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)param_1[1]);
        }
        return 1;
      }
      fVar5 = param_1[4];
      iVar6 = (int)param_1[1] + -1;
      fVar1 = *(float *)((int)fVar5 + (int)fVar4 * 4);
      pfVar7 = (float *)((int)param_1[3] + -4 + ((int)param_1[2] * (int)fVar4 + (int)param_1[1]) * 4
                        );
      if ((int)fVar4 < iVar6) {
        pfVar8 = (float *)((int)fVar5 + iVar6 * 4);
        iVar6 = iVar6 - (int)fVar4;
        do {
          fVar2 = *pfVar7;
          pfVar7 = pfVar7 + -1;
          fVar3 = *pfVar8;
          pfVar8 = pfVar8 + -1;
          iVar6 = iVar6 + -1;
          fVar1 = fVar1 - fVar2 * fVar3;
        } while (iVar6 != 0);
      }
      if (ABS(*pfVar7) < *param_1) break;
      *(float *)((int)fVar5 + (int)fVar4 * 4) = fVar1 / *pfVar7;
    }
    if (*param_1 * 1000.0 <= ABS(fVar1)) break;
    *(undefined4 *)((int)fVar5 + (int)fVar4 * 4) = 0;
  }
  iVar6 = (int)param_1[1] + -1;
  while (-1 < iVar6) {
    iVar6 = iVar6 + -1;
    *(undefined4 *)((int)param_1[5] + 4 + iVar6 * 4) = 0;
  }
  return 0;
}


