
/* ==== FUN_00445570 @ 00445570 ==== 
 * signature: undefined FUN_00445570(void)
 * body: 00445570-00445623
 */

undefined4 __fastcall FUN_00445570(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  
  fVar3 = param_1[1];
  while( true ) {
    while( true ) {
      fVar3 = (float)((int)fVar3 + -1);
      if ((int)fVar3 < 0) {
        iVar5 = 0;
        if (0 < (int)param_1[1]) {
          do {
            *(undefined4 *)((int)param_1[5] + iVar5 * 4) =
                 *(undefined4 *)((int)param_1[4] + iVar5 * 4);
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)param_1[1]);
        }
        return 1;
      }
      fVar4 = param_1[4];
      iVar5 = (int)param_1[1] + -1;
      fVar1 = *(float *)((int)fVar4 + (int)fVar3 * 4);
      pfVar7 = (float *)((int)param_1[3] + -4 + ((int)param_1[2] * (int)fVar3 + (int)param_1[1]) * 4
                        );
      if ((int)fVar3 < iVar5) {
        pfVar8 = (float *)((int)fVar4 + iVar5 * 4);
        iVar5 = iVar5 - (int)fVar3;
        pfVar6 = pfVar7;
        do {
          fVar2 = *pfVar8;
          pfVar7 = pfVar6 + -1;
          pfVar8 = pfVar8 + -1;
          iVar5 = iVar5 + -1;
          fVar1 = fVar1 - fVar2 * *pfVar6;
          pfVar6 = pfVar7;
        } while (iVar5 != 0);
      }
      if (ABS(*pfVar7) < *param_1) break;
      *(float *)((int)fVar4 + (int)fVar3 * 4) = fVar1 / *pfVar7;
    }
    if (*param_1 * 1000.0 <= ABS(fVar1)) break;
    *(undefined4 *)((int)fVar4 + (int)fVar3 * 4) = 0;
  }
  iVar5 = (int)param_1[1] + -1;
  while (-1 < iVar5) {
    iVar5 = iVar5 + -1;
    *(undefined4 *)((int)param_1[5] + 4 + iVar5 * 4) = 0;
  }
  return 0;
}


