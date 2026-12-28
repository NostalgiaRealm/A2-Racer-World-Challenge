
/* ==== FUN_004bab40 @ 004bab40 ==== 
 * signature: undefined FUN_004bab40(void)
 * body: 004bab40-004baf6c
 */

int __thiscall
FUN_004bab40(int param_1,float *param_2,float *param_3,undefined1 *param_4,float *param_5,
            float param_6)

{
  int iVar1;
  short *psVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  short *psVar11;
  int local_58;
  int local_54;
  int local_4c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  iVar5 = FUN_004b9a30(param_2,*(undefined4 *)((int)param_6 + 8));
  *param_5 = *param_2;
  param_5[1] = param_2[1];
  param_5[2] = param_2[2];
  local_10 = 0x3f19999a;
  param_5[2] = param_5[2] - 20.0;
  *param_3 = 0.6;
  local_c = 0x3f19999a;
  param_3[1] = 0.6;
  local_8 = 0x3f19999a;
  param_3[2] = 0.6;
  local_4 = 0x3f800000;
  param_3[3] = 1.0;
  *param_4 = 0;
  param_6 = 3.4028235e+38;
  local_4c = -1;
  do {
    iVar7 = (int)(local_4c + (uint)*(ushort *)(param_1 + 0xc) * 10 + iVar5) %
            (int)(uint)*(ushort *)(param_1 + 0xc);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
    if (*(short *)(iVar1 + 0x2c) == 0) {
      iVar1 = *(int *)(iVar1 + 0x5c);
      if (iVar1 != 0) {
        local_28 = *param_2;
        local_24 = param_2[1];
        iVar10 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
        local_20 = param_2[2];
        if (*(int *)(param_1 + 0x20) < -2) {
          FUN_004fa7b0(local_28 - *(float *)(iVar10 + 8),local_24 - *(float *)(iVar10 + 0xc),
                       local_20 - *(float *)(iVar10 + 0x10));
          local_28 = local_1c;
          local_24 = local_18;
          local_20 = local_14;
        }
        cVar4 = FUN_004becd0(&local_28);
        if (cVar4 != '\0') {
          FUN_004beb70(&local_28,&DAT_00658b48);
          FUN_004baf70(&local_10);
          iVar10 = -1;
          iVar6 = 961000000;
          local_58 = 0;
          if (*(ushort *)(iVar1 + 0xc) != 0) {
            psVar2 = *(short **)(iVar1 + 8);
            psVar11 = psVar2;
            do {
              iVar8 = (psVar11[2] - local_8) * (psVar11[2] - local_8) +
                      (psVar11[1] - local_c) * (psVar11[1] - local_c) +
                      (*psVar11 - local_10) * (*psVar11 - local_10);
              if (iVar8 < iVar6) {
                iVar10 = local_58;
                iVar6 = iVar8;
              }
              local_58 = local_58 + 1;
              psVar11 = psVar11 + 5;
            } while (local_58 < (int)(uint)*(ushort *)(iVar1 + 0xc));
            if ((iVar10 != -1) && (fVar3 = (float)iVar6, fVar3 < param_6)) {
              iVar6 = iVar10 * 10;
              *param_3 = (float)*(byte *)(psVar2 + iVar10 * 5 + 3) * 0.003921569;
              param_3[1] = (float)*(byte *)(iVar6 + 7 + (int)psVar2) * 0.003921569;
              param_3[2] = (float)*(byte *)(psVar2 + iVar10 * 5 + 4) * 0.003921569;
              iVar10 = *(int *)(iVar1 + 8) + iVar6;
              *param_5 = (float)(int)*(short *)(*(int *)(iVar1 + 8) + iVar6);
              param_5[1] = (float)(int)*(short *)(iVar10 + 2);
              param_5[2] = (float)(int)*(short *)(iVar10 + 4);
              *param_4 = *(undefined1 *)(iVar6 + 9 + *(int *)(iVar1 + 8));
              param_6 = fVar3;
              if (*(int *)(param_1 + 0x20) < -2) {
                iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
                *param_5 = *(float *)(iVar1 + 8) + *param_5;
                param_5[1] = *(float *)(iVar1 + 0xc) + param_5[1];
                param_5[2] = *(float *)(iVar1 + 0x10) + param_5[2];
              }
            }
          }
        }
      }
    }
    else {
      local_54 = 0;
      if (*(short *)(iVar1 + 0x2c) != 0) {
        do {
          cVar4 = FUN_0047ed50(param_2,0x41a00000);
          if ((cVar4 != '\0') &&
             (iVar7 = *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + local_54 * 4) + 0xc), iVar7 != 0))
          {
            iVar7 = *(int *)(iVar7 + 0xec);
            if (*(int *)(iVar7 + 0x24) != 0) {
              iVar10 = *(int *)(iVar7 + 0x1c);
              iVar6 = -1;
              iVar8 = 0;
              if (*(ushort *)(iVar7 + 8) != 0) {
                pfVar9 = (float *)(iVar10 + 8);
                do {
                  fVar3 = (pfVar9[-2] - *param_2) * (pfVar9[-2] - *param_2) +
                          (pfVar9[-1] - param_2[1]) * (pfVar9[-1] - param_2[1]) +
                          (*pfVar9 - param_2[2]) * (*pfVar9 - param_2[2]);
                  if (fVar3 < param_6) {
                    iVar6 = iVar8;
                    param_6 = fVar3;
                  }
                  iVar8 = iVar8 + 1;
                  pfVar9 = pfVar9 + 3;
                } while (iVar8 < (int)(uint)*(ushort *)(iVar7 + 8));
                if (iVar6 != -1) {
                  pfVar9 = (float *)(iVar6 * 0x10 + *(int *)(iVar7 + 0x24));
                  *param_3 = *pfVar9;
                  param_3[1] = pfVar9[1];
                  param_3[2] = pfVar9[2];
                  param_3[3] = pfVar9[3];
                  *param_4 = 0;
                  pfVar9 = (float *)(iVar10 + iVar6 * 0xc);
                  *param_5 = *pfVar9;
                  param_5[1] = pfVar9[1];
                  param_5[2] = pfVar9[2];
                }
              }
            }
          }
          local_54 = local_54 + 1;
        } while (local_54 < (int)(uint)*(ushort *)(iVar1 + 0x2c));
      }
    }
    local_4c = local_4c + 1;
  } while (local_4c < 2);
  return iVar5;
}


