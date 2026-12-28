
/* ==== FUN_005db060 @ 005db060 ==== 
 * signature: undefined FUN_005db060(void)
 * body: 005db060-005db4a5
 */

void FUN_005db060(char *param_1)

{
  double *pdVar1;
  double dVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  double *pdVar6;
  int iVar7;
  float10 fVar8;
  char *local_1c;
  int local_18;
  int local_14;
  double local_10;
  
  local_18 = DAT_006590f0;
  if ((DAT_00658ef0 != 0) && ((DAT_0065903c != 0 || (DAT_00659040 != 0)))) {
    local_18 = DAT_006590f0 + 1;
  }
  cVar3 = *param_1;
  local_1c = param_1;
  do {
    if (cVar3 == '\0') {
      if (DAT_006590ec == 0) {
        return;
      }
      pdVar6 = (double *)(DAT_00659518 + DAT_006590ec * 8);
      iVar4 = DAT_006590ec;
      do {
        pdVar1 = (double *)((DAT_0065951c - DAT_00659518) + -8 + (int)pdVar6);
        pdVar6 = pdVar6 + -1;
        iVar4 = iVar4 + -1;
        if (*pdVar1 <= -8.988465674311579e+307) {
          if (*pdVar6 < 8.988465674311579e+307) {
            DAT_00658f08 = 1;
          }
        }
        else {
          DAT_00658f08 = 1;
          if (*pdVar6 < 8.988465674311579e+307) {
            DAT_00658f08 = 0;
            DAT_00659090 = 1;
            return;
          }
        }
      } while (iVar4 != 0);
      return;
    }
    if (*local_1c == '-') {
      local_1c = local_1c + 1;
    }
    cVar3 = *local_1c;
    if (cVar3 == 'P') {
      local_1c = local_1c + 1;
      cVar3 = *local_1c;
      while (cVar3 != '\0') {
        iVar7 = (int)cVar3;
        local_1c = local_1c + 1;
        local_14 = iVar7;
        iVar4 = FUN_0055465b(iVar7);
        if (iVar4 != 0) break;
        if ((cVar3 == 'd') || (cVar3 == 'D')) {
          iVar4 = FUN_00554633((int)*local_1c);
          pcVar5 = local_1c;
          if (iVar4 == 0) {
            FUN_00553791(DAT_0065969c,s_qhull_warning__no_dimension_give_0064b988,iVar7,
                         local_1c + -1);
          }
          else {
            iVar4 = FUN_00561d09(local_1c,&local_1c,10);
            if ((pcVar5 < local_1c) && (local_1c[-1] == ' ')) {
              local_1c = local_1c + -1;
            }
            if (iVar4 < DAT_006590ec) {
              if (*local_1c == ':') {
                pcVar5 = local_1c + 1;
                local_1c = pcVar5;
                fVar8 = (float10)FUN_00606bd1(pcVar5,&local_1c);
                dVar2 = (double)fVar8;
                if ((pcVar5 < local_1c) && (local_1c[-1] == ' ')) {
                  local_1c = local_1c + -1;
                }
                local_10 = dVar2;
                if (1.0 < ABS(dVar2)) {
                  FUN_00553791(DAT_0065969c,s_qhull_warning__value__2_4g_for_P_0064b8f0,dVar2,
                               local_14);
                  goto LAB_005db214;
                }
              }
              else {
                dVar2 = 0.0;
              }
              if (cVar3 == 'd') {
                *(double *)(DAT_0065951c + iVar4 * 8) = dVar2;
              }
              else {
                *(double *)(DAT_00659518 + iVar4 * 8) = dVar2;
              }
            }
            else {
              FUN_00553791(DAT_0065969c,s_qhull_warning__dimension__d_for_P_0064b940,iVar4,local_14,
                           DAT_006590ec);
            }
          }
        }
LAB_005db214:
        cVar3 = *local_1c;
      }
    }
    else if (cVar3 == 'Q') {
      local_1c = local_1c + 1;
      cVar3 = *local_1c;
      while (cVar3 != '\0') {
        iVar7 = (int)cVar3;
        local_1c = local_1c + 1;
        iVar4 = FUN_0055465b(iVar7);
        if (iVar4 != 0) break;
        if (cVar3 == 'b') {
          if (*local_1c == 'B') {
            local_1c = local_1c + 1;
            iVar4 = local_18;
            while (iVar4 != 0) {
              iVar4 = iVar4 + -1;
              *(undefined4 *)(DAT_00659524 + iVar4 * 8) = 0;
              *(undefined4 *)(DAT_00659524 + 4 + iVar4 * 8) = 0xbfe00000;
              *(undefined4 *)(DAT_00659520 + iVar4 * 8) = 0;
              *(undefined4 *)(DAT_00659520 + 4 + iVar4 * 8) = 0x3fe00000;
            }
          }
          else {
            if (*local_1c != 'b') goto LAB_005db2d5;
            local_1c = local_1c + 1;
          }
        }
        else if (cVar3 == 'B') {
LAB_005db2d5:
          iVar4 = FUN_00554633((int)*local_1c);
          pcVar5 = local_1c;
          if (iVar4 == 0) {
            FUN_00553791(DAT_0065969c,s_qhull_warning__no_dimension_give_0064b8a8,iVar7);
          }
          else {
            iVar4 = FUN_00561d09(local_1c,&local_1c,10);
            if ((pcVar5 < local_1c) && (local_1c[-1] == ' ')) {
              local_1c = local_1c + -1;
            }
            if (iVar4 < local_18) {
              if (*local_1c == ':') {
                pcVar5 = local_1c + 1;
                local_1c = pcVar5;
                fVar8 = (float10)FUN_00606bd1(pcVar5,&local_1c);
                if ((pcVar5 < local_1c) && (local_1c[-1] == ' ')) {
                  local_1c = local_1c + -1;
                }
              }
              else {
                if (cVar3 == 'b') {
                  *(undefined8 *)(DAT_00659524 + iVar4 * 8) = 0xbfe0000000000000;
                  goto LAB_005db3b3;
                }
                fVar8 = (float10)0.5;
              }
              if (cVar3 == 'b') {
                *(double *)(DAT_00659524 + iVar4 * 8) = (double)fVar8;
              }
              else {
                *(double *)(DAT_00659520 + iVar4 * 8) = (double)fVar8;
              }
            }
            else {
              FUN_00553791(DAT_0065969c,s_qhull_warning__dimension__d_for_Q_0064b860,iVar4,iVar7,
                           local_18);
            }
          }
        }
LAB_005db3b3:
        cVar3 = *local_1c;
      }
    }
    else {
      while ((cVar3 != '\0' && (iVar4 = FUN_0055465b((int)cVar3), iVar4 == 0))) {
        local_1c = local_1c + 1;
        cVar3 = *local_1c;
      }
    }
    iVar4 = FUN_0055465b((int)*local_1c);
    while (iVar4 != 0) {
      local_1c = local_1c + 1;
      iVar4 = FUN_0055465b((int)*local_1c);
    }
    cVar3 = *local_1c;
  } while( true );
}


