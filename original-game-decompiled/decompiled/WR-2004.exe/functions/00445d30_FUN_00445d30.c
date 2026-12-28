
/* ==== FUN_00445d30 @ 00445d30 ==== 
 * signature: undefined FUN_00445d30(void)
 * body: 00445d30-00445fed
 */

undefined4 __fastcall FUN_00445d30(float *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  undefined4 *puVar11;
  float local_c;
  int local_8;
  
  if (param_1[10] != 0.0) {
    iVar7 = (int)param_1[10] + -1;
    while (-1 < iVar7) {
      uVar1 = (int)param_1[1] + (int)param_1[9] * iVar7 * 4;
      iVar6 = ((int)(uVar1 - (int)(uVar1 & 0xfffffff0)) >> 2) + -1 + (int)param_1[10];
      if (-1 < iVar6) {
        puVar11 = (undefined4 *)(uVar1 & 0xfffffff0);
        for (uVar5 = iVar6 + 4U & 0x3ffffffc; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar11 = 0;
          puVar11 = puVar11 + 1;
        }
      }
      iVar7 = iVar7 + -1;
      *(undefined4 *)(uVar1 + 4 + iVar7 * 4) = 0x3f800000;
    }
    fVar10 = param_1[10];
    if (1 < (int)fVar10) {
      iVar7 = 0;
      do {
        fVar2 = param_1[9];
        local_c = ABS(*(float *)((int)param_1[2] + ((int)fVar2 + 1) * iVar7 * 4));
        iVar6 = (int)fVar10 + -1;
        if (iVar7 < iVar6) {
          pfVar8 = (float *)((int)param_1[2] + ((int)fVar2 * iVar6 + iVar7) * 4);
          local_8 = iVar7;
          do {
            if (local_c < ABS(*pfVar8)) {
              local_c = ABS(*pfVar8);
              local_8 = iVar6;
            }
            iVar6 = iVar6 + -1;
            pfVar8 = pfVar8 + -(int)fVar2;
          } while (iVar7 < iVar6);
          if (local_8 != iVar7) {
            FUN_00443d70((int)param_1[2] + (iVar7 + iVar7 * (int)fVar2) * 4,
                         (int)param_1[2] + ((int)fVar2 * local_8 + iVar7) * 4,(int)fVar10 - iVar7,0)
            ;
            FUN_00443d70((int)param_1[1] + iVar7 * (int)fVar2 * 4,
                         (int)param_1[1] + (int)fVar2 * local_8 * 4,param_1[10],0);
          }
        }
        iVar6 = iVar7 + (int)param_1[9] * iVar7;
        fVar10 = *(float *)((int)param_1[2] + iVar6 * 4);
        if (ABS(fVar10) < *param_1) {
          return 0;
        }
        fVar10 = 1.0 / fVar10;
        FUN_00446070((int)param_1[1] + (int)param_1[9] * iVar7 * 4,fVar10,param_1[10],0);
        FUN_00446070((int)param_1[2] + 4 + iVar6 * 4,fVar10,((int)param_1[10] - iVar7) + -1,0);
        *(undefined4 *)((int)param_1[2] + iVar6 * 4) = 0x3f800000;
        fVar10 = param_1[10];
        iVar6 = iVar7 + 1;
        while (fVar10 = (float)((int)fVar10 + -1), iVar6 <= (int)fVar10) {
          fVar3 = param_1[2];
          iVar9 = (int)param_1[9] * (int)fVar10;
          fVar2 = *(float *)((int)fVar3 + (iVar7 + iVar9) * 4);
          if (fVar2 != 0.0) {
            fVar2 = -fVar2;
            fVar4 = param_1[9];
            FUN_00445ff0((int)fVar3 + (iVar6 + iVar9) * 4,
                         (int)fVar3 + (iVar6 + iVar7 * (int)fVar4) * 4,fVar2,
                         ((int)param_1[10] - iVar7) + -1,0);
            FUN_00445ff0((int)param_1[1] + iVar9 * 4,(int)param_1[1] + iVar7 * (int)fVar4 * 4,fVar2,
                         param_1[10],0);
            *(undefined4 *)((int)param_1[2] + (iVar7 + iVar9) * 4) = 0;
          }
        }
        fVar10 = param_1[10];
        iVar9 = iVar7 + 2;
        iVar7 = iVar6;
      } while (iVar9 < (int)fVar10);
    }
    iVar7 = (int)param_1[10] + -1;
    iVar6 = (int)param_1[9] * iVar7 + iVar7;
    fVar10 = *(float *)((int)param_1[2] + iVar6 * 4);
    if (ABS(fVar10) < *param_1) {
      return 0;
    }
    fVar10 = 1.0 / fVar10;
    FUN_00446070((int)param_1[1] + (int)param_1[9] * iVar7 * 4,fVar10,param_1[10],0);
    FUN_00446070((int)param_1[2] + 4 + iVar6 * 4,fVar10,((int)param_1[10] - iVar7) + -1,0);
    *(undefined4 *)((int)param_1[2] + iVar6 * 4) = 0x3f800000;
  }
  return 1;
}


