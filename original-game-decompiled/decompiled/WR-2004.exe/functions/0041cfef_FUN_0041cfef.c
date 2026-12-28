
/* ==== FUN_0041cfef @ 0041cfef ==== 
 * signature: undefined FUN_0041cfef(void)
 * body: 0041cfef-0041cfef
 */

undefined4 __thiscall FUN_0041cfef(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  float afStack_10 [4];
  
  pfVar4 = param_2;
  uVar6 = 0;
  uVar5 = 0;
  if (*param_2 <= *(float *)(param_1 + 4)) {
    if (*param_3 < *(float *)(param_1 + 4)) {
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 1;
  }
  if (param_2[1] <= *(float *)(param_1 + 8)) {
    if (param_3[1] < *(float *)(param_1 + 8)) {
      uVar6 = uVar6 | 8;
    }
  }
  else {
    uVar6 = uVar6 | 4;
  }
  if (param_2[2] <= *(float *)(param_1 + 0xc)) {
    if (param_3[2] < *(float *)(param_1 + 0xc)) {
      uVar6 = uVar6 | 0x20;
    }
  }
  else {
    uVar6 = uVar6 | 0x10;
  }
  if (uVar6 != 0) {
    if (*param_2 <= *(float *)(param_1 + 0x14)) {
      if (*param_3 < *(float *)(param_1 + 0x14)) {
        uVar5 = 2;
      }
    }
    else {
      uVar5 = 1;
    }
    if (param_2[1] <= *(float *)(param_1 + 0x18)) {
      if (param_3[1] < *(float *)(param_1 + 0x18)) {
        uVar5 = uVar5 | 8;
      }
    }
    else {
      uVar5 = uVar5 | 4;
    }
    if (param_2[2] <= *(float *)(param_1 + 0x1c)) {
      if (param_3[2] < *(float *)(param_1 + 0x1c)) {
        uVar5 = uVar5 | 0x20;
      }
    }
    else {
      uVar5 = uVar5 | 0x10;
    }
    if (uVar5 != 0) {
      if ((uVar5 & uVar6) == 0) {
        if (((uVar6 & 0x10) != 0) && ((uVar5 & 0x10) == 0)) {
          pfVar1 = param_2 + 2;
          iVar7 = 1;
          param_2 = (float *)0x10000;
          fVar2 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc);
          afStack_10[0] = *param_3;
          afStack_10[1] = param_3[1];
          afStack_10[2] = pfVar4[2];
          while( true ) {
            iVar8 = (int)*(short *)((int)&param_2 + iVar7 * 2);
            fVar3 = (*pfVar1 - *(float *)(param_1 + 0xc)) * *(float *)(param_1 + 0x34 + iVar8 * 4) *
                    *(float *)(param_1 + 0x44);
            if ((fVar3 < (pfVar4[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2) ||
               ((afStack_10[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2 < fVar3)) break;
            iVar7 = iVar7 + -1;
            if (iVar7 < 0) {
              return 1;
            }
          }
        }
        if (((uVar6 & 2) != 0) && ((uVar5 & 2) == 0)) {
          iVar7 = 1;
          param_2 = (float *)0x20001;
          fVar2 = *(float *)(param_1 + 4) - *(float *)(param_1 + 0x14);
          afStack_10[0] = *param_3;
          afStack_10[1] = pfVar4[1];
          afStack_10[2] = pfVar4[2];
          while( true ) {
            iVar8 = (int)*(short *)((int)&param_2 + iVar7 * 2);
            fVar3 = (*(float *)(param_1 + 4) - *param_3) * *(float *)(param_1 + 0x34 + iVar8 * 4) *
                    *(float *)(param_1 + 0x44);
            if ((fVar3 < (afStack_10[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2) ||
               ((param_3[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2 < fVar3)) break;
            iVar7 = iVar7 + -1;
            if (iVar7 < 0) {
              return 1;
            }
          }
        }
        if (((uVar6 & 0x20) != 0) && ((uVar5 & 0x20) == 0)) {
          iVar7 = 1;
          param_2 = (float *)0x10000;
          fVar2 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x1c);
          afStack_10[0] = *pfVar4;
          afStack_10[1] = pfVar4[1];
          afStack_10[2] = param_3[2];
          while( true ) {
            iVar8 = (int)*(short *)((int)&param_2 + iVar7 * 2);
            fVar3 = (*(float *)(param_1 + 0xc) - param_3[2]) *
                    *(float *)(param_1 + 0x34 + iVar8 * 4) * *(float *)(param_1 + 0x44);
            if ((fVar3 < (afStack_10[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2) ||
               ((param_3[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2 < fVar3)) break;
            iVar7 = iVar7 + -1;
            if (iVar7 < 0) {
              return 1;
            }
          }
        }
        if (((uVar6 & 1) != 0) && ((uVar5 & 1) == 0)) {
          iVar7 = 1;
          param_2 = (float *)0x20001;
          fVar2 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 4);
          afStack_10[0] = *pfVar4;
          afStack_10[1] = param_3[1];
          afStack_10[2] = param_3[2];
          while( true ) {
            iVar8 = (int)*(short *)((int)&param_2 + iVar7 * 2);
            fVar3 = (*pfVar4 - *(float *)(param_1 + 4)) * *(float *)(param_1 + 0x34 + iVar8 * 4) *
                    *(float *)(param_1 + 0x44);
            if ((fVar3 < (pfVar4[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2) ||
               ((afStack_10[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2 < fVar3)) break;
            iVar7 = iVar7 + -1;
            if (iVar7 < 0) {
              return 1;
            }
          }
        }
        if (((uVar6 & 4) != 0) && ((uVar5 & 4) == 0)) {
          param_2 = (float *)0x20000;
          iVar7 = 1;
          fVar2 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 8);
          afStack_10[0] = *param_3;
          afStack_10[1] = pfVar4[1];
          afStack_10[2] = param_3[2];
          while( true ) {
            iVar8 = (int)*(short *)((int)&param_2 + iVar7 * 2);
            fVar3 = (pfVar4[1] - *(float *)(param_1 + 8)) * *(float *)(param_1 + 0x34 + iVar8 * 4) *
                    *(float *)(param_1 + 0x44);
            if ((fVar3 < (pfVar4[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2) ||
               ((afStack_10[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2 < fVar3)) break;
            iVar7 = iVar7 + -1;
            if (iVar7 < 0) {
              return 1;
            }
          }
        }
        if (((uVar6 & 8) != 0) && ((uVar5 & 8) == 0)) {
          param_2 = (float *)0x20000;
          iVar7 = 1;
          fVar2 = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x18);
          afStack_10[0] = *pfVar4;
          afStack_10[1] = param_3[1];
          afStack_10[2] = pfVar4[2];
          while( true ) {
            iVar8 = (int)*(short *)((int)&param_2 + iVar7 * 2);
            fVar3 = (*(float *)(param_1 + 8) - param_3[1]) * *(float *)(param_1 + 0x34 + iVar8 * 4)
                    * *(float *)(param_1 + 0x44);
            if ((fVar3 < (afStack_10[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2) ||
               ((param_3[iVar8] - *(float *)(param_1 + 4 + iVar8 * 4)) * fVar2 < fVar3)) break;
            iVar7 = iVar7 + -1;
            if (iVar7 < 0) {
              return 1;
            }
          }
        }
      }
      return 0;
    }
    return 1;
  }
  return 1;
}


