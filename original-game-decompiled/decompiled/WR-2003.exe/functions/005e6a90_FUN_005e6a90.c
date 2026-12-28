
/* ==== FUN_005e6a90 @ 005e6a90 ==== 
 * signature: undefined FUN_005e6a90(void)
 * body: 005e6a90-005e6ed3
 */

void FUN_005e6a90(char *param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  double *pdVar5;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  char *local_1c;
  int local_18;
  int local_14;
  double local_10;
  
  local_18 = DAT_006677a8;
  if ((DAT_006675a8 != 0) && ((DAT_006676f4 != 0 || (DAT_006676f8 != 0)))) {
    local_18 = DAT_006677a8 + 1;
  }
  cVar2 = *param_1;
  local_1c = param_1;
  do {
    if (cVar2 == '\0') {
      if (DAT_006677a4 == 0) {
        return;
      }
      pdVar5 = (double *)(DAT_00667bd0 + (DAT_006677a4 + -1) * 8);
      iVar3 = DAT_006677a4 + -1;
      do {
        if (*(double *)((DAT_00667bd4 - DAT_00667bd0) + (int)pdVar5) <= -8.988465674311579e+307) {
          if (*pdVar5 < 8.988465674311579e+307) {
            DAT_006675c0 = 1;
          }
        }
        else {
          DAT_006675c0 = 1;
          if (*pdVar5 < 8.988465674311579e+307) {
            DAT_006675c0 = 0;
            DAT_00667748 = 1;
            return;
          }
        }
        pdVar5 = pdVar5 + -1;
        bVar7 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while (bVar7);
      return;
    }
    if (*local_1c == '-') {
      local_1c = local_1c + 1;
    }
    cVar2 = *local_1c;
    if (cVar2 == 'P') {
      local_1c = local_1c + 1;
      cVar2 = *local_1c;
      while (cVar2 != '\0') {
        iVar6 = (int)cVar2;
        local_1c = local_1c + 1;
        local_14 = iVar6;
        iVar3 = FUN_0055a1ab(iVar6);
        if (iVar3 != 0) break;
        if ((cVar2 == 'd') || (cVar2 == 'D')) {
          iVar3 = FUN_0055a183((int)*local_1c);
          pcVar4 = local_1c;
          if (iVar3 == 0) {
            FUN_005592e1(DAT_00667d54,s_qhull_warning__no_dimension_give_00659f70,iVar6,
                         local_1c + -1);
          }
          else {
            iVar3 = FUN_00567839(local_1c,&local_1c,10);
            if ((pcVar4 < local_1c) && (local_1c[-1] == ' ')) {
              local_1c = local_1c + -1;
            }
            if (iVar3 < DAT_006677a4) {
              if (*local_1c == ':') {
                pcVar4 = local_1c + 1;
                local_1c = pcVar4;
                fVar8 = (float10)FUN_0061331f(pcVar4,&local_1c);
                dVar1 = (double)fVar8;
                if ((pcVar4 < local_1c) && (local_1c[-1] == ' ')) {
                  local_1c = local_1c + -1;
                }
                local_10 = dVar1;
                if (1.0 < ABS(dVar1)) {
                  FUN_005592e1(DAT_00667d54,s_qhull_warning__value__2_4g_for_P_00659edc,dVar1,
                               local_14);
                  goto LAB_005e6c3e;
                }
              }
              else {
                dVar1 = 0.0;
              }
              if (cVar2 == 'd') {
                *(double *)(DAT_00667bd4 + iVar3 * 8) = dVar1;
              }
              else {
                *(double *)(DAT_00667bd0 + iVar3 * 8) = dVar1;
              }
            }
            else {
              FUN_005592e1(DAT_00667d54,s_qhull_warning__dimension__d_for_P_00659f28,iVar3,local_14,
                           DAT_006677a4);
            }
          }
        }
LAB_005e6c3e:
        cVar2 = *local_1c;
      }
    }
    else if (cVar2 == 'Q') {
      local_1c = local_1c + 1;
      cVar2 = *local_1c;
      while (cVar2 != '\0') {
        iVar6 = (int)cVar2;
        local_1c = local_1c + 1;
        iVar3 = FUN_0055a1ab(iVar6);
        if (iVar3 != 0) break;
        if (cVar2 == 'b') {
          if (*local_1c == 'B') {
            local_1c = local_1c + 1;
            iVar3 = local_18;
            while (iVar3 != 0) {
              iVar3 = iVar3 + -1;
              *(undefined4 *)(DAT_00667bdc + iVar3 * 8) = 0;
              *(undefined4 *)(DAT_00667bdc + 4 + iVar3 * 8) = 0xbfe00000;
              *(undefined4 *)(DAT_00667bd8 + iVar3 * 8) = 0;
              *(undefined4 *)(DAT_00667bd8 + 4 + iVar3 * 8) = 0x3fe00000;
            }
          }
          else {
            if (*local_1c != 'b') goto LAB_005e6d03;
            local_1c = local_1c + 1;
          }
        }
        else if (cVar2 == 'B') {
LAB_005e6d03:
          iVar3 = FUN_0055a183((int)*local_1c);
          pcVar4 = local_1c;
          if (iVar3 == 0) {
            FUN_005592e1(DAT_00667d54,s_qhull_warning__no_dimension_give_00659e98,iVar6);
          }
          else {
            iVar3 = FUN_00567839(local_1c,&local_1c,10);
            if ((pcVar4 < local_1c) && (local_1c[-1] == ' ')) {
              local_1c = local_1c + -1;
            }
            if (iVar3 < local_18) {
              if (*local_1c == ':') {
                pcVar4 = local_1c + 1;
                local_1c = pcVar4;
                fVar8 = (float10)FUN_0061331f(pcVar4,&local_1c);
                if ((pcVar4 < local_1c) && (local_1c[-1] == ' ')) {
                  local_1c = local_1c + -1;
                }
              }
              else {
                if (cVar2 == 'b') {
                  *(undefined8 *)(DAT_00667bdc + iVar3 * 8) = 0xbfe0000000000000;
                  goto LAB_005e6de1;
                }
                fVar8 = (float10)0.5;
              }
              if (cVar2 == 'b') {
                *(double *)(DAT_00667bdc + iVar3 * 8) = (double)fVar8;
              }
              else {
                *(double *)(DAT_00667bd8 + iVar3 * 8) = (double)fVar8;
              }
            }
            else {
              FUN_005592e1(DAT_00667d54,s_qhull_warning__dimension__d_for_Q_00659e54,iVar3,iVar6,
                           local_18);
            }
          }
        }
LAB_005e6de1:
        cVar2 = *local_1c;
      }
    }
    else {
      while ((cVar2 != '\0' && (iVar3 = FUN_0055a1ab((int)cVar2), iVar3 == 0))) {
        local_1c = local_1c + 1;
        cVar2 = *local_1c;
      }
    }
    iVar3 = FUN_0055a1ab((int)*local_1c);
    while (iVar3 != 0) {
      local_1c = local_1c + 1;
      iVar3 = FUN_0055a1ab((int)*local_1c);
    }
    cVar2 = *local_1c;
  } while( true );
}


