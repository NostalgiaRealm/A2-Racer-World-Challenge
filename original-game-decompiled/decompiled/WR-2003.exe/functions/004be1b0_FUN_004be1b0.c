
/* ==== FUN_004be1b0 @ 004be1b0 ==== 
 * signature: undefined FUN_004be1b0(void)
 * body: 004be1b0-004be5e2
 */

int __thiscall
FUN_004be1b0(int param_1,float *param_2,float *param_3,undefined1 *param_4,float *param_5,
            float param_6)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int local_54;
  int local_50;
  int local_48;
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
  
  iVar4 = FUN_004bcfe0(param_2,*(undefined4 *)((int)param_6 + 8));
  *param_5 = *param_2;
  param_5[1] = param_2[1];
  param_5[2] = param_2[2];
  local_10 = 0x3f19999a;
  local_c = 0x3f19999a;
  param_5[2] = param_5[2] - 20.0;
  *param_3 = 0.6;
  param_3[1] = 0.6;
  local_8 = 0x3f19999a;
  param_3[2] = 0.6;
  local_4 = 0x3f800000;
  param_3[3] = 1.0;
  *param_4 = 0;
  param_6 = 3.4028235e+38;
  local_48 = -1;
  do {
    iVar7 = (int)(local_48 + (uint)*(ushort *)(param_1 + 0xc) * 10 + iVar4) %
            (int)(uint)*(ushort *)(param_1 + 0xc);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
    if (*(short *)(iVar1 + 0x2c) == 0) {
      iVar1 = *(int *)(iVar1 + 0x5c);
      if (iVar1 != 0) {
        local_28 = *param_2;
        iVar11 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
        local_24 = param_2[1];
        local_20 = param_2[2];
        if (*(int *)(param_1 + 0x20) < -2) {
          FUN_0040e7d0(local_28 - *(float *)(iVar11 + 8),local_24 - *(float *)(iVar11 + 0xc),
                       local_20 - *(float *)(iVar11 + 0x10));
          local_28 = local_1c;
          local_24 = local_18;
          local_20 = local_14;
        }
        cVar3 = FUN_004c24a0(&local_28);
        if (cVar3 != '\0') {
          FUN_004c2340(&local_28,&DAT_006671f8);
          FUN_004be5f0(&local_10);
          iVar11 = 961000000;
          local_50 = -1;
          local_54 = 0;
          if (*(ushort *)(iVar1 + 0xc) != 0) {
            psVar6 = *(short **)(iVar1 + 8);
            psVar10 = psVar6;
            do {
              iVar8 = (psVar10[2] - local_8) * (psVar10[2] - local_8) +
                      (psVar10[1] - local_c) * (psVar10[1] - local_c) +
                      (*psVar10 - local_10) * (*psVar10 - local_10);
              if (iVar8 < iVar11) {
                local_50 = local_54;
                iVar11 = iVar8;
              }
              local_54 = local_54 + 1;
              psVar10 = psVar10 + 5;
            } while (local_54 < (int)(uint)*(ushort *)(iVar1 + 0xc));
            if ((local_50 != -1) && (fVar2 = (float)iVar11, fVar2 < param_6)) {
              iVar11 = local_50 * 10;
              *param_3 = (float)*(byte *)(psVar6 + local_50 * 5 + 3) * 0.003921569;
              param_3[1] = (float)*(byte *)(iVar11 + 7 + (int)psVar6) * 0.003921569;
              param_3[2] = (float)*(byte *)(psVar6 + local_50 * 5 + 4) * 0.003921569;
              psVar6 = (short *)(iVar11 + *(int *)(iVar1 + 8));
              *param_5 = (float)(int)*psVar6;
              param_5[1] = (float)(int)psVar6[1];
              param_5[2] = (float)(int)psVar6[2];
              *param_4 = *(undefined1 *)(iVar11 + 9 + *(int *)(iVar1 + 8));
              param_6 = fVar2;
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
          cVar3 = FUN_00480d40(param_2,0x41a00000);
          if ((cVar3 != '\0') &&
             (iVar7 = *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + local_54 * 4) + 0xc), iVar7 != 0))
          {
            iVar7 = *(int *)(iVar7 + 0xec);
            if (*(int *)(iVar7 + 0x24) != 0) {
              iVar11 = *(int *)(iVar7 + 0x1c);
              iVar8 = -1;
              iVar9 = 0;
              if (*(ushort *)(iVar7 + 8) != 0) {
                pfVar5 = (float *)(iVar11 + 8);
                do {
                  fVar2 = (pfVar5[-2] - *param_2) * (pfVar5[-2] - *param_2) +
                          (pfVar5[-1] - param_2[1]) * (pfVar5[-1] - param_2[1]) +
                          (*pfVar5 - param_2[2]) * (*pfVar5 - param_2[2]);
                  if (fVar2 < param_6) {
                    iVar8 = iVar9;
                    param_6 = fVar2;
                  }
                  iVar9 = iVar9 + 1;
                  pfVar5 = pfVar5 + 3;
                } while (iVar9 < (int)(uint)*(ushort *)(iVar7 + 8));
                if (iVar8 != -1) {
                  pfVar5 = (float *)(iVar8 * 0x10 + *(int *)(iVar7 + 0x24));
                  *param_3 = *pfVar5;
                  param_3[1] = pfVar5[1];
                  param_3[2] = pfVar5[2];
                  param_3[3] = pfVar5[3];
                  *param_4 = 0;
                  pfVar5 = (float *)(iVar11 + iVar8 * 0xc);
                  *param_5 = *pfVar5;
                  param_5[1] = pfVar5[1];
                  param_5[2] = pfVar5[2];
                }
              }
            }
          }
          local_54 = local_54 + 1;
        } while (local_54 < (int)(uint)*(ushort *)(iVar1 + 0x2c));
      }
    }
    local_48 = local_48 + 1;
  } while (local_48 < 2);
  return iVar4;
}


