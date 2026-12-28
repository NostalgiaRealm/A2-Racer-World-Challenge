
/* ==== FUN_00445650 @ 00445650 ==== 
 * signature: undefined FUN_00445650(void)
 * body: 00445650-004457c1
 */

int __fastcall FUN_00445650(float *param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int local_8;
  int local_4;
  
  iVar9 = 0;
  local_8 = 0;
  if (0 < (int)param_1[0x11]) {
    local_4 = 1;
    do {
      iVar6 = *(int *)((int)param_1[0xd] + iVar9 * 4);
      pfVar1 = (float *)((int)param_1[7] + iVar6 * 4);
      if (*(float *)((int)param_1[7] + iVar6 * 4) < *param_1) {
        if (*pfVar1 <= -*param_1) {
          iVar6 = local_4;
          if (local_4 < (int)param_1[0xf]) {
            do {
              fVar8 = param_1[0xd];
              iVar2 = *(int *)((int)fVar8 + iVar6 * 4);
              iVar5 = *(int *)((int)fVar8 + -4 + iVar6 * 4);
              *(int *)((int)fVar8 + -4 + iVar6 * 4) = iVar2;
              *(int *)((int)param_1[0xd] + iVar6 * 4) = iVar5;
              *(int *)((int)param_1[0xe] + iVar2 * 4) = iVar6 + -1;
              *(int *)((int)param_1[0xe] + iVar5 * 4) = iVar6;
              iVar6 = iVar6 + 1;
            } while (iVar6 < (int)param_1[0xf]);
          }
          local_8 = local_8 + 1;
          param_1[0x13] = (float)((int)param_1[0x13] + -1);
        }
        else {
          *pfVar1 = 0.0;
          fVar8 = param_1[0xd];
          iVar6 = *(int *)((int)fVar8 + -4 + (int)param_1[0x11] * 4);
          iVar2 = *(int *)((int)fVar8 + iVar9 * 4);
          iVar5 = (int)param_1[0x11] + -1;
          *(int *)((int)fVar8 + iVar9 * 4) = iVar6;
          *(int *)((int)param_1[0xd] + iVar5 * 4) = iVar2;
          *(int *)((int)param_1[0xe] + iVar6 * 4) = iVar9;
          *(int *)((int)param_1[0xe] + iVar2 * 4) = iVar5;
        }
        iVar9 = iVar9 + -1;
        local_4 = local_4 + -1;
        param_1[0x11] = (float)((int)param_1[0x11] + -1);
        param_1[0x25] = (float)((int)param_1[0x25] + -1);
        param_1[0x1a] = 1.4013e-45;
      }
      iVar9 = iVar9 + 1;
      local_4 = local_4 + 1;
    } while (iVar9 < (int)param_1[0x11]);
  }
  fVar8 = param_1[0x11];
  fVar4 = fVar8;
  if ((int)fVar8 < (int)param_1[0x13]) {
    do {
      fVar7 = (float)((int)fVar4 + 1);
      if (*(float *)((int)param_1[9] + *(int *)((int)param_1[0xd] + (int)fVar8 * 4) * 4) < 0.0) {
        if ((int)fVar7 < (int)param_1[0xf]) {
          do {
            fVar3 = param_1[0xd];
            iVar9 = *(int *)((int)fVar3 + (int)fVar7 * 4);
            iVar6 = *(int *)((int)fVar3 + -4 + (int)fVar7 * 4);
            *(int *)((int)fVar3 + -4 + (int)fVar7 * 4) = iVar9;
            *(int *)((int)param_1[0xd] + (int)fVar7 * 4) = iVar6;
            *(int *)((int)param_1[0xe] + iVar9 * 4) = (int)fVar7 + -1;
            *(float *)((int)param_1[0xe] + iVar6 * 4) = fVar7;
            fVar7 = (float)((int)fVar7 + 1);
          } while ((int)fVar7 < (int)param_1[0xf]);
        }
        fVar8 = (float)((int)fVar8 + -1);
        param_1[0x13] = (float)((int)param_1[0x13] + -1);
        fVar7 = fVar4;
      }
      fVar8 = (float)((int)fVar8 + 1);
      fVar4 = fVar7;
    } while ((int)fVar8 < (int)param_1[0x13]);
  }
  return local_8;
}


