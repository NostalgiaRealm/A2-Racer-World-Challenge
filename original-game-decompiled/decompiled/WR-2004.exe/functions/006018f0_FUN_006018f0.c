
/* ==== FUN_006018f0 @ 006018f0 ==== 
 * signature: undefined FUN_006018f0(void)
 * body: 006018f0-00601d2e
 */

int __thiscall FUN_006018f0(int *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iStack_4c;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  float *pfStack_34;
  float *pfStack_30;
  float *pfStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(*(int *)*param_1 + 0x3c))();
  piVar8 = (int *)*param_1;
  uVar11 = 0;
  if (*(short *)(piVar8[0x3b] + 0x34) != 0) {
    iVar10 = 0;
    do {
      (**(code **)(*piVar8 + 0xbc))(uVar11,&pfStack_34,&pfStack_30,&pfStack_2c);
      fStack_28 = *pfStack_30 - *pfStack_34;
      fStack_24 = pfStack_30[1] - pfStack_34[1];
      fStack_1c = fStack_24 * (pfStack_2c[2] - pfStack_34[2]) -
                  (pfStack_30[2] - pfStack_34[2]) * (pfStack_2c[1] - pfStack_34[1]);
      fStack_18 = (pfStack_30[2] - pfStack_34[2]) * (*pfStack_2c - *pfStack_34) -
                  (pfStack_2c[2] - pfStack_34[2]) * fStack_28;
      fStack_14 = (pfStack_2c[1] - pfStack_34[1]) * fStack_28 -
                  fStack_24 * (*pfStack_2c - *pfStack_34);
      FUN_0058b260(&fStack_1c,pfStack_34);
      if ((fStack_c * param_2[1] + fStack_8 * param_2[2] + fStack_10 * *param_2) - fStack_4 < 0.0) {
        *(undefined1 *)(param_1[4] + 0x24 + iVar10) = 1;
      }
      else {
        *(undefined1 *)(param_1[4] + 0x24 + iVar10) = 0;
      }
      piVar8 = (int *)*param_1;
      uVar11 = uVar11 + 1;
      iVar10 = iVar10 + 0x28;
    } while (uVar11 < *(ushort *)(piVar8[0x3b] + 0x34));
  }
  param_1[2] = param_1[2] + 1;
  param_2 = (float *)0x0;
  uStack_40 = 0;
  if (*(short *)(*(int *)(*param_1 + 0xec) + 0x34) != 0) {
    iStack_4c = 0;
    iStack_44 = 0;
    iStack_3c = 0;
    do {
      iVar10 = param_1[2];
      iVar5 = param_1[4] + iStack_4c;
      if ((((*(char *)(param_1[4] + 0x24 + iStack_4c) == '\0') && (*(int *)(iVar5 + 0x18) != iVar10)
           ) && (*(int *)(iVar5 + 0x1c) != iVar10)) && (*(int *)(iVar5 + 0x20) != iVar10)) {
        iVar5 = 0;
        iVar10 = iStack_3c;
        do {
          iVar9 = param_1[4];
          if (*(int *)(iVar9 + 0x18 + iVar10) != param_1[2]) {
            if (*(char *)(*(int *)(iVar9 + iVar10) + 0x24) != '\0') {
              iVar12 = param_1[4] + iStack_4c;
              iVar9 = iVar5;
              iVar10 = iVar12;
              iVar6 = (int)param_2;
              if (iVar12 != 0) {
                do {
                  param_2 = (float *)iVar6;
                  *(undefined4 *)(param_1[1] + (int)param_2 * 4) =
                       *(undefined4 *)(iVar10 + 0xc + iVar9 * 4);
                  iVar3 = *(int *)(iVar10 + iVar9 * 4);
                  pfVar1 = *(float **)(iVar10 + 0xc + iVar9 * 4);
                  iVar6 = (int)param_2 + 1;
                  *(int *)(iVar10 + 0x18 + iVar9 * 4) = param_1[2];
                  pfVar2 = *(float **)(iVar3 + 0xc);
                  if (((*pfVar2 == *pfVar1) && (pfVar2[1] == pfVar1[1])) && (pfVar2[2] == pfVar1[2])
                     ) {
                    iVar7 = 0;
                  }
                  else {
                    pfVar2 = *(float **)(iVar3 + 0x10);
                    if (((*pfVar2 == *pfVar1) && (pfVar2[1] == pfVar1[1])) &&
                       (pfVar2[2] == pfVar1[2])) {
                      iVar7 = 1;
                    }
                    else {
                      pfVar2 = *(float **)(iVar3 + 0x14);
                      if (((*pfVar2 == *pfVar1) && (pfVar2[1] == pfVar1[1])) &&
                         (pfVar2[2] == pfVar1[2])) {
                        iVar7 = 2;
                      }
                      else {
                        iVar7 = -1;
                      }
                    }
                  }
                  *(int *)(iVar3 + 0x18 + iVar7 * 4) = param_1[2];
                  iVar9 = (iVar9 + 1) % 3;
                  pfVar1 = *(float **)(iVar10 + 0xc + iVar9 * 4);
                  cVar4 = *(char *)(*(int *)(iVar10 + iVar9 * 4) + 0x24);
                  while (cVar4 == '\0') {
                    iVar10 = *(int *)(iVar10 + iVar9 * 4);
                    pfVar2 = *(float **)(iVar10 + 0xc);
                    if (((*pfVar2 == *pfVar1) && (pfVar2[1] == pfVar1[1])) &&
                       (pfVar2[2] == pfVar1[2])) {
                      iVar9 = 0;
                    }
                    else {
                      cVar4 = FUN_005bd720(pfVar1);
                      if (cVar4 == '\0') {
                        cVar4 = FUN_005bd720(pfVar1);
                        iVar9 = (-(uint)(cVar4 != '\0') & 3) - 1;
                      }
                      else {
                        iVar9 = 1;
                      }
                    }
                    cVar4 = *(char *)(*(int *)(iVar10 + iVar9 * 4) + 0x24);
                  }
                } while ((iVar9 != iVar5) || (iVar10 != iVar12));
                *(undefined4 *)(param_1[1] + iVar6 * 4) = *(undefined4 *)(iVar10 + 0xc + iVar9 * 4);
                *(undefined4 *)(param_1[1] + ((int)param_2 + 2) * 4) = 0;
                param_2 = (float *)((int)param_2 + 3);
              }
              break;
            }
            *(int *)(iVar9 + 0x18 + iVar10) = param_1[2];
            iVar9 = *(int *)(param_1[4] + iVar10);
            pfVar1 = *(float **)(iVar9 + 0xc);
            pfVar2 = *(float **)(param_1[4] + 0xc + (iStack_44 + iVar5) * 4);
            if (((*pfVar1 == *pfVar2) && (pfVar1[1] == pfVar2[1])) && (pfVar1[2] == pfVar2[2])) {
              iVar6 = 0;
            }
            else {
              pfVar1 = *(float **)(iVar9 + 0x10);
              if (((*pfVar1 == *pfVar2) && (pfVar1[1] == pfVar2[1])) && (pfVar1[2] == pfVar2[2])) {
                iVar6 = 1;
              }
              else {
                pfVar1 = *(float **)(iVar9 + 0x14);
                if (((*pfVar1 == *pfVar2) && (pfVar1[1] == pfVar2[1])) && (pfVar1[2] == pfVar2[2]))
                {
                  iVar6 = 2;
                }
                else {
                  iVar6 = -1;
                }
              }
            }
            *(int *)(iVar9 + 0x18 + iVar6 * 4) = param_1[2];
          }
          iVar5 = iVar5 + 1;
          iVar10 = iVar10 + 4;
        } while (iVar5 < 3);
      }
      iStack_44 = iStack_44 + 10;
      uStack_40 = uStack_40 + 1;
      iStack_3c = iStack_3c + 0x28;
      iStack_4c = iStack_4c + 0x28;
    } while (uStack_40 < *(ushort *)(*(int *)(*param_1 + 0xec) + 0x34));
  }
  *(undefined4 *)(param_1[1] + (int)param_2 * 4) = 0;
  return param_1[1];
}


