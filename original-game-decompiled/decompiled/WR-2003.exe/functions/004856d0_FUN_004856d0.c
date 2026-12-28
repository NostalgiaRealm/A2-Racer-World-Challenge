
/* ==== FUN_004856d0 @ 004856d0 ==== 
 * signature: undefined FUN_004856d0(void)
 * body: 004856d0-0048596b
 */

void FUN_004856d0(float *param_1,int *param_2,int *param_3,float *param_4,int param_5,float param_6,
                 float param_7,float *param_8,float param_9,float param_10,undefined4 param_11,
                 float param_12)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float local_10;
  undefined1 local_8 [8];
  
  fVar2 = param_9 + *param_4;
  param_12 = param_12 + param_4[1];
  fVar3 = fVar2;
  fVar4 = param_12;
  if (param_5 != 0) {
    if (param_5 == 1) {
      iVar7 = *param_3;
      uVar1 = *(ushort *)(*param_2 + 2);
      iVar8 = 0;
      param_9 = 0.0;
      param_10 = 0.0;
      if (uVar1 != 0) {
        do {
          pfVar6 = (float *)FUN_004851f0(local_8,*(undefined1 *)(*param_2 + 6 + iVar8),param_6);
          if (param_10 < pfVar6[1]) {
            param_10 = pfVar6[1];
          }
          iVar8 = iVar8 + 1;
          param_9 = param_9 + *pfVar6 + *(float *)(iVar7 + 0x1430);
        } while (iVar8 < (int)(uint)uVar1);
      }
      if (param_7 == 0.0) {
        if ((*param_8 != 0.0) && (iVar7 = *(ushort *)(*param_2 + 2) - 1, -1 < iVar7)) {
          param_9 = (float)iVar7 * *param_8 + param_9;
        }
      }
      else {
        param_9 = (float)*(ushort *)(*param_2 + 2) * param_7;
      }
      fVar3 = fVar2 - param_9;
    }
    else {
      fVar3 = param_9;
      fVar4 = param_10;
      if (param_5 == 2) {
        fVar3 = 0.0;
        param_9 = 0.0;
        iVar7 = *param_3;
        uVar9 = (uint)*(ushort *)(*param_2 + 2);
        iVar8 = 0;
        param_10 = 0.0;
        if (uVar9 != 0) {
          do {
            fVar4 = 0.0;
            uVar5 = (uint)*(byte *)(*param_2 + 6 + iVar8);
            local_10 = 0.0;
            pfVar6 = (float *)(iVar7 + 0xc + uVar5 * 0x14);
            if (*(char *)(iVar7 + 0x1d + uVar5 * 0x14) != '\0') {
              fVar4 = param_6 * 0.0333;
              local_10 = (*(float *)(iVar7 + 0x1418) / *(float *)(iVar7 + 0x141c)) *
                         ((pfVar6[2] - *pfVar6) / (pfVar6[3] - pfVar6[1])) *
                         *(float *)(iVar7 + 0x1434) * fVar4;
            }
            if (param_10 < fVar4) {
              param_10 = fVar4;
            }
            iVar8 = iVar8 + 1;
            fVar3 = fVar3 + local_10 + *(float *)(iVar7 + 0x1430);
            param_9 = fVar3;
          } while (iVar8 < (int)uVar9);
        }
        if (param_7 == 0.0) {
          if ((*param_8 != 0.0) && (-1 < (int)(uVar9 - 1))) {
            param_9 = (float)(int)(uVar9 - 1) * *param_8 + param_9;
          }
        }
        else {
          param_9 = (float)uVar9 * param_7;
        }
        fVar3 = fVar2 - param_9 * 0.5;
        fVar4 = param_10 * 0.5 + param_12;
      }
    }
  }
  param_10 = fVar4;
  param_9 = fVar3;
  *param_1 = param_9;
  param_1[1] = param_10;
  return;
}


