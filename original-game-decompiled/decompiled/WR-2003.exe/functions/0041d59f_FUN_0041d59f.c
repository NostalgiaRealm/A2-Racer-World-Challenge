
/* ==== FUN_0041d59f @ 0041d59f ==== 
 * signature: undefined FUN_0041d59f(void)
 * body: 0041d59f-0041d59f
 */

undefined4 __thiscall FUN_0041d59f(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  float afStack_10 [4];
  
  uVar3 = 0;
  uVar4 = 0;
  if (*param_2 <= *(float *)(param_1 + 4)) {
    if (*param_3 < *(float *)(param_1 + 4)) {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 1;
  }
  if (param_2[1] <= *(float *)(param_1 + 8)) {
    if (param_3[1] < *(float *)(param_1 + 8)) {
      uVar3 = uVar3 | 8;
    }
  }
  else {
    uVar3 = uVar3 | 4;
  }
  if (param_2[2] <= *(float *)(param_1 + 0xc)) {
    if (param_3[2] < *(float *)(param_1 + 0xc)) {
      uVar3 = uVar3 | 0x20;
    }
  }
  else {
    uVar3 = uVar3 | 0x10;
  }
  if (uVar3 != 0) {
    if (*param_2 <= *(float *)(param_1 + 0x14)) {
      if (*param_3 < *(float *)(param_1 + 0x14)) {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
    if (param_2[1] <= *(float *)(param_1 + 0x18)) {
      if (param_3[1] < *(float *)(param_1 + 0x18)) {
        uVar4 = uVar4 | 8;
      }
    }
    else {
      uVar4 = uVar4 | 4;
    }
    if (param_2[2] <= *(float *)(param_1 + 0x1c)) {
      if (param_3[2] < *(float *)(param_1 + 0x1c)) {
        uVar4 = uVar4 | 0x20;
      }
    }
    else {
      uVar4 = uVar4 | 0x10;
    }
    if (uVar4 != 0) {
      if ((uVar4 & uVar3) == 0) {
        if (((uVar3 & 0x10) != 0) && ((uVar4 & 0x10) == 0)) {
          iVar5 = 1;
          psVar6 = (short *)((int)&param_2 + 2);
          fVar1 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc);
          afStack_10[0] = *param_3;
          afStack_10[1] = param_3[1];
          afStack_10[2] = param_2[2];
          while( true ) {
            iVar7 = (int)*psVar6;
            fVar2 = (param_2[2] - *(float *)(param_1 + 0xc)) *
                    *(float *)(param_1 + 0x34 + iVar7 * 4) * *(float *)(param_1 + 0x44);
            if ((fVar2 < (param_2[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1) ||
               ((afStack_10[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1 < fVar2)) break;
            iVar5 = iVar5 + -1;
            psVar6 = psVar6 + -1;
            if (iVar5 < 0) {
              return 1;
            }
          }
        }
        if (((uVar3 & 2) != 0) && ((uVar4 & 2) == 0)) {
          iVar5 = 1;
          psVar6 = (short *)((int)&param_2 + 2);
          fVar1 = *(float *)(param_1 + 4) - *(float *)(param_1 + 0x14);
          afStack_10[0] = *param_3;
          afStack_10[1] = param_2[1];
          afStack_10[2] = param_2[2];
          while( true ) {
            iVar7 = (int)*psVar6;
            fVar2 = (*(float *)(param_1 + 4) - *param_3) * *(float *)(param_1 + 0x34 + iVar7 * 4) *
                    *(float *)(param_1 + 0x44);
            if ((fVar2 < (afStack_10[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1) ||
               ((param_3[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1 < fVar2)) break;
            iVar5 = iVar5 + -1;
            psVar6 = psVar6 + -1;
            if (iVar5 < 0) {
              return 1;
            }
          }
        }
        if (((uVar3 & 0x20) != 0) && ((uVar4 & 0x20) == 0)) {
          iVar5 = 1;
          psVar6 = (short *)((int)&param_2 + 2);
          fVar1 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x1c);
          afStack_10[0] = *param_2;
          afStack_10[1] = param_2[1];
          afStack_10[2] = param_3[2];
          while( true ) {
            iVar7 = (int)*psVar6;
            fVar2 = (*(float *)(param_1 + 0xc) - param_3[2]) *
                    *(float *)(param_1 + 0x34 + iVar7 * 4) * *(float *)(param_1 + 0x44);
            if ((fVar2 < (afStack_10[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1) ||
               ((param_3[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1 < fVar2)) break;
            iVar5 = iVar5 + -1;
            psVar6 = psVar6 + -1;
            if (iVar5 < 0) {
              return 1;
            }
          }
        }
        if (((uVar3 & 1) != 0) && ((uVar4 & 1) == 0)) {
          iVar5 = 1;
          psVar6 = (short *)((int)&param_2 + 2);
          fVar1 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 4);
          afStack_10[0] = *param_2;
          afStack_10[1] = param_3[1];
          afStack_10[2] = param_3[2];
          while( true ) {
            iVar7 = (int)*psVar6;
            fVar2 = (*param_2 - *(float *)(param_1 + 4)) * *(float *)(param_1 + 0x34 + iVar7 * 4) *
                    *(float *)(param_1 + 0x44);
            if ((fVar2 < (param_2[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1) ||
               ((afStack_10[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1 < fVar2)) break;
            iVar5 = iVar5 + -1;
            psVar6 = psVar6 + -1;
            if (iVar5 < 0) {
              return 1;
            }
          }
        }
        if (((uVar3 & 4) != 0) && ((uVar4 & 4) == 0)) {
          iVar5 = 1;
          psVar6 = (short *)((int)&param_2 + 2);
          fVar1 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 8);
          afStack_10[0] = *param_3;
          afStack_10[1] = param_2[1];
          afStack_10[2] = param_3[2];
          while( true ) {
            iVar7 = (int)*psVar6;
            fVar2 = (param_2[1] - *(float *)(param_1 + 8)) * *(float *)(param_1 + 0x34 + iVar7 * 4)
                    * *(float *)(param_1 + 0x44);
            if ((fVar2 < (param_2[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1) ||
               ((afStack_10[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1 < fVar2)) break;
            iVar5 = iVar5 + -1;
            psVar6 = psVar6 + -1;
            if (iVar5 < 0) {
              return 1;
            }
          }
        }
        if (((uVar3 & 8) != 0) && ((uVar4 & 8) == 0)) {
          iVar5 = 1;
          psVar6 = (short *)((int)&param_2 + 2);
          fVar1 = *(float *)(param_1 + 8) - *(float *)(param_1 + 0x18);
          afStack_10[0] = *param_2;
          afStack_10[1] = param_3[1];
          afStack_10[2] = param_2[2];
          while( true ) {
            iVar7 = (int)*psVar6;
            fVar2 = (*(float *)(param_1 + 8) - param_3[1]) * *(float *)(param_1 + 0x34 + iVar7 * 4)
                    * *(float *)(param_1 + 0x44);
            if ((fVar2 < (afStack_10[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1) ||
               ((param_3[iVar7] - *(float *)(param_1 + 4 + iVar7 * 4)) * fVar1 < fVar2)) break;
            iVar5 = iVar5 + -1;
            psVar6 = psVar6 + -1;
            if (iVar5 < 0) {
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


