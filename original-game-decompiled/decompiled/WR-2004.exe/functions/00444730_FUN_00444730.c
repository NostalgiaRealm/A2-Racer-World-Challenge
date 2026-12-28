
/* ==== FUN_00444730 @ 00444730 ==== 
 * signature: undefined FUN_00444730(void)
 * body: 00444730-00444cc7
 */

undefined4 __fastcall FUN_00444730(float *param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_1c;
  int local_14;
  int local_10;
  int local_c;
  
  local_10 = 0;
  local_c = 0;
  bVar3 = false;
  fVar1 = *param_1;
  local_14 = 7;
LAB_00444755:
  do {
    if (bVar3) {
      local_10 = local_10 + 1;
    }
    if (0xfa < local_10) {
      return 0;
    }
    if (local_14 != 0) {
      local_14 = local_14 + -1;
      goto LAB_0044478f;
    }
    iVar4 = FUN_004440e0();
    if (iVar4 != 0) goto LAB_004449ca;
    do {
      do {
        do {
          local_10 = local_10 + 1;
          if (0xfa < local_10) {
            return 0;
          }
          local_c = 0;
          iVar4 = FUN_00445470();
          if (iVar4 == 0) {
            return 0;
          }
LAB_004449ca:
          local_14 = 7;
LAB_0044478f:
          if ((int)param_1[0xf] <= (int)param_1[0x13]) {
            return 1;
          }
          iVar4 = *(int *)((int)param_1[0xd] + (int)param_1[0x13] * 4);
          if (0 < (int)param_1[0x1a]) {
            if ((param_1[0x1a] == 1.4013e-45) && (bVar3)) {
              FUN_00444660();
              iVar5 = FUN_00445050();
              if (iVar5 == 1) {
                param_1[0x1a] = 0.0;
              }
            }
            else {
              param_1[0x1a] = 1.4013e-45;
            }
          }
          if (ABS(*(float *)((int)param_1[9] + iVar4 * 4)) < fVar1) {
            fVar10 = param_1[0x13];
            if (fVar1 <= ABS(*(float *)((int)param_1[7] + iVar4 * 4))) goto LAB_004449f1;
LAB_00444c69:
            iVar4 = *(int *)((int)param_1[0xd] + (int)param_1[0x13] * 4);
            *(undefined4 *)((int)param_1[7] + iVar4 * 4) = 0;
            bVar3 = false;
            if (*(float *)((int)param_1[9] + iVar4 * 4) < 0.0) {
              *(undefined4 *)((int)param_1[9] + iVar4 * 4) = 0;
            }
            fVar10 = param_1[0x13];
            param_1[0x13] = (float)((int)fVar10 + 1);
            if ((int)param_1[0xf] <= (int)fVar10 + 1) {
              local_14 = 0;
            }
            goto LAB_00444755;
          }
          if (0.0 <= *(float *)((int)param_1[9] + iVar4 * 4)) goto LAB_00444c69;
          iVar5 = FUN_00444d80();
        } while (iVar5 == 0);
        *(undefined4 *)((int)param_1[8] + iVar4 * 4) = 0x3f800000;
        FUN_00444060();
        iVar5 = 0;
        if (0 < (int)param_1[0x11]) {
          do {
            *(undefined4 *)((int)param_1[10] + *(int *)((int)param_1[0xd] + iVar5 * 4) * 4) = 0;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)param_1[0x11]);
        }
        if (param_1[3] * *(float *)((int)param_1[10] + iVar4 * 4) <=
            -*(float *)((int)param_1[9] + iVar4 * 4)) {
          fVar9 = -NAN;
          fStack_1c = 1e+20;
        }
        else {
          fVar9 = param_1[0x13];
          fStack_1c = -(*(float *)((int)param_1[9] + iVar4 * 4) /
                       *(float *)((int)param_1[10] + iVar4 * 4));
        }
        fVar8 = param_1[0x11];
        fVar10 = fVar9;
        if (0 < (int)fVar8) {
          piVar7 = (int *)param_1[0xd];
          fVar11 = 0.0;
          do {
            fVar10 = fVar11;
            iVar4 = *piVar7;
            fVar11 = *(float *)((int)param_1[8] + iVar4 * 4);
            if (fVar11 < -fVar1) {
              fVar11 = -(*(float *)((int)param_1[7] + iVar4 * 4) / fVar11);
              if ((ABS(fVar11) < fVar1) && (*(float *)((int)param_1[7] + iVar4 * 4) < fVar1))
              goto LAB_00444969;
              if (fVar11 < fStack_1c + fVar1) {
                fVar9 = fVar10;
                fStack_1c = fVar11;
              }
            }
            fVar11 = (float)((int)fVar10 + 1);
            piVar7 = piVar7 + 1;
            fVar10 = fVar9;
          } while ((int)fVar11 < (int)fVar8);
        }
        if ((int)fVar8 < (int)param_1[0x13]) {
          piVar7 = (int *)((int)param_1[0xd] + (int)fVar8 * 4);
          do {
            fVar9 = *(float *)((int)param_1[10] + *piVar7 * 4);
            if ((fVar9 < -*param_1) &&
               (fVar9 = -(*(float *)((int)param_1[9] + *piVar7 * 4) / fVar9),
               fVar9 < fStack_1c - fVar1)) {
              fVar10 = fVar8;
              fStack_1c = fVar9;
            }
            fVar8 = (float)((int)fVar8 + 1);
            piVar7 = piVar7 + 1;
          } while ((int)fVar8 < (int)param_1[0x13]);
        }
        if (fStack_1c < 0.0) {
          fStack_1c = 0.0;
        }
        fVar11 = fStack_1c;
        if ((int)fVar10 < 0) {
          return 0;
        }
LAB_00444969:
        fStack_1c = fVar11;
      } while (param_1[3] < fStack_1c);
      if (*param_1 <= fStack_1c) {
        local_c = 0;
        break;
      }
      local_c = local_c + 1;
    } while (((int)param_1[0xf] >> 1) + 2 < local_c);
    bVar3 = true;
    FUN_00444cd0(fStack_1c);
    if ((int)fVar10 < (int)param_1[0x11]) {
      *(undefined4 *)((int)param_1[7] + *(int *)((int)param_1[0xd] + (int)fVar10 * 4) * 4) = 0;
      fVar8 = (float)((int)param_1[0x11] + -1);
      param_1[0x11] = fVar8;
      fVar9 = param_1[0xd];
      iVar4 = *(int *)((int)fVar9 + (int)fVar10 * 4);
      iVar5 = *(int *)((int)fVar9 + (int)fVar8 * 4);
      *(int *)((int)fVar9 + (int)fVar8 * 4) = iVar4;
      *(int *)((int)param_1[0xd] + (int)fVar10 * 4) = iVar5;
      *(float *)((int)param_1[0xe] + iVar4 * 4) = fVar8;
      *(float *)((int)param_1[0xe] + iVar5 * 4) = fVar10;
      if (param_1[0x1a] == 0.0) {
        iVar4 = FUN_00446350(fVar10);
        if (iVar4 != 1) {
          param_1[0x1a] = 2.8026e-45;
        }
      }
      else {
        param_1[0x25] = (float)((int)param_1[0x25] + -1);
      }
    }
    else if ((int)fVar10 < (int)param_1[0x13]) {
      if ((*param_1 < fStack_1c) && (iVar4 = 0, 0 < (int)param_1[0x11])) {
        do {
          iVar5 = *(int *)((int)param_1[0xd] + iVar4 * 4);
          if (*(float *)((int)param_1[7] + iVar5 * 4) < *param_1) {
            *(undefined4 *)((int)param_1[7] + iVar5 * 4) = 0;
            fVar9 = param_1[0xd];
            iVar5 = *(int *)((int)fVar9 + -4 + (int)param_1[0x11] * 4);
            iVar2 = *(int *)((int)fVar9 + iVar4 * 4);
            iVar6 = (int)param_1[0x11] + -1;
            *(int *)((int)fVar9 + iVar4 * 4) = iVar5;
            *(int *)((int)param_1[0xd] + iVar6 * 4) = iVar2;
            *(int *)((int)param_1[0xe] + iVar5 * 4) = iVar4;
            *(int *)((int)param_1[0xe] + iVar2 * 4) = iVar6;
            param_1[0x11] = (float)((int)param_1[0x11] + -1);
            if (param_1[0x1a] == 0.0) {
              iVar5 = FUN_00446350(iVar4);
              if (iVar5 != 1) {
                param_1[0x1a] = 2.8026e-45;
              }
            }
            else {
              param_1[0x25] = (float)((int)param_1[0x25] + -1);
            }
            iVar4 = iVar4 + -1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)param_1[0x11]);
      }
      *(undefined4 *)((int)param_1[9] + *(int *)((int)param_1[0xd] + (int)fVar10 * 4) * 4) = 0;
      fVar9 = param_1[0xd];
      iVar4 = *(int *)((int)fVar9 + (int)fVar10 * 4);
      fVar8 = param_1[0x11];
      iVar5 = *(int *)((int)fVar9 + (int)fVar8 * 4);
      *(int *)((int)fVar9 + (int)fVar8 * 4) = iVar4;
      *(int *)((int)param_1[0xd] + (int)fVar10 * 4) = iVar5;
      *(float *)((int)param_1[0xe] + iVar4 * 4) = fVar8;
      *(float *)((int)param_1[0xe] + iVar5 * 4) = fVar10;
      param_1[0x11] = (float)((int)param_1[0x11] + 1);
      FUN_004445b0();
    }
    else {
LAB_004449f1:
      if (0 < (int)param_1[0x11]) {
        iVar4 = 0;
        do {
          iVar5 = *(int *)((int)param_1[0xd] + iVar4 * 4);
          if (*(float *)((int)param_1[7] + iVar5 * 4) < *param_1) {
            *(undefined4 *)((int)param_1[7] + iVar5 * 4) = 0;
            fVar9 = param_1[0xd];
            iVar5 = *(int *)((int)fVar9 + -4 + (int)param_1[0x11] * 4);
            iVar2 = *(int *)((int)fVar9 + iVar4 * 4);
            iVar6 = (int)param_1[0x11] + -1;
            *(int *)((int)fVar9 + iVar4 * 4) = iVar5;
            *(int *)((int)param_1[0xd] + iVar6 * 4) = iVar2;
            *(int *)((int)param_1[0xe] + iVar5 * 4) = iVar4;
            *(int *)((int)param_1[0xe] + iVar2 * 4) = iVar6;
            param_1[0x11] = (float)((int)param_1[0x11] + -1);
            if (param_1[0x1a] == 0.0) {
              iVar5 = FUN_00446350(iVar4);
              if (iVar5 != 1) {
                param_1[0x1a] = 2.8026e-45;
              }
            }
            else {
              param_1[0x25] = (float)((int)param_1[0x25] + -1);
            }
            iVar4 = iVar4 + -1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)param_1[0x11]);
      }
      iVar4 = *(int *)((int)param_1[0xd] + (int)fVar10 * 4);
      *(undefined4 *)((int)param_1[9] + iVar4 * 4) = 0;
      if (*(float *)((int)param_1[7] + iVar4 * 4) < 0.0) {
        *(undefined4 *)((int)param_1[7] + iVar4 * 4) = 0;
      }
      fVar9 = param_1[0xd];
      iVar4 = *(int *)((int)fVar9 + (int)fVar10 * 4);
      fVar8 = param_1[0x11];
      iVar5 = *(int *)((int)fVar9 + (int)fVar8 * 4);
      *(int *)((int)fVar9 + (int)fVar8 * 4) = iVar4;
      *(int *)((int)param_1[0xd] + (int)fVar10 * 4) = iVar5;
      *(float *)((int)param_1[0xe] + iVar4 * 4) = fVar8;
      *(float *)((int)param_1[0xe] + iVar5 * 4) = fVar10;
      fVar10 = param_1[0x13];
      param_1[0x13] = (float)((int)fVar10 + 1);
      param_1[0x11] = (float)((int)param_1[0x11] + 1);
      if ((int)fVar10 + 1 < (int)param_1[0xf]) {
        FUN_004445b0();
      }
      else {
        local_14 = 0;
      }
    }
  } while( true );
}


