
/* ==== FUN_0059d0c0 @ 0059d0c0 ==== 
 * signature: undefined FUN_0059d0c0(void)
 * body: 0059d0c0-0059d492
 */

undefined4 FUN_0059d0c0(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *local_30;
  int local_2c;
  char local_24 [12];
  undefined **local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  int local_4;
  
  local_18 = &PTR_FUN_0061f640;
  local_10 = 1;
  local_4 = 1;
  local_c = 0;
  local_8 = 0;
  local_14 = FUN_005be860(1);
  puVar3 = (uint *)FUN_0048d770();
  if ((*puVar3 >> 7 & 1) != 0) {
    cVar2 = FUN_0059d4e0(param_1);
    if (cVar2 != '\0') {
      local_18 = &PTR_FUN_0061f640;
      FUN_005be8f0(local_14,local_10);
      return 1;
    }
    local_30 = (undefined4 *)FUN_00423d90(0xc);
    if (local_30 == (undefined4 *)0x0) {
      local_30 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *param_1;
      *local_30 = &PTR_FUN_00618cb0;
      local_30[1] = 0;
      DAT_00667390 = DAT_00667390 + 1;
      FUN_00477f50(uVar1);
      *local_30 = &PTR_FUN_0061f638;
    }
    if (local_30 != (undefined4 *)0x0) {
      local_30[1] = local_30[1] + 1;
    }
    FUN_005be4c0(local_c,&local_30);
    if (((local_30 != (undefined4 *)0x0) &&
        (iVar5 = local_30[1], local_30[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
       (local_30 != (undefined4 *)0x0)) {
      (**(code **)*local_30)(1);
    }
  }
  puVar3 = (uint *)FUN_0048d770();
  if ((*puVar3 >> 6 & 1) != 0) {
    pcVar4 = _strrchr((char *)*param_1,0x2e);
    if (pcVar4 != (char *)0x0) {
      iVar5 = FUN_0055a250(pcVar4,0x2f);
      if (iVar5 == 0) {
        iVar5 = FUN_0055a250(pcVar4,0x5c);
        if (iVar5 == 0) {
          iVar5 = FUN_0055a250(pcVar4,0x3a);
          if (iVar5 == 0) {
            iVar5 = -1;
            pcVar6 = pcVar4;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              cVar2 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar2 != '\0');
            if ((iVar5 == -6) && (*pcVar4 == '.')) {
              iVar5 = FUN_0055a250(pcVar4 + 1,0x2e);
              if (iVar5 == 0) {
                uVar8 = 0xffffffff;
                pcVar6 = pcVar4;
                do {
                  pcVar11 = pcVar6;
                  if (uVar8 == 0) break;
                  uVar8 = uVar8 - 1;
                  pcVar11 = pcVar6 + 1;
                  cVar2 = *pcVar6;
                  pcVar6 = pcVar11;
                } while (cVar2 != '\0');
                uVar8 = ~uVar8;
                pcVar6 = pcVar11 + -uVar8;
                pcVar11 = local_24;
                for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                  *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar11 = pcVar11 + 4;
                }
                for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *pcVar11 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                  pcVar11 = pcVar11 + 1;
                }
                iVar10 = 0;
                local_2c = 0;
                iVar5 = FUN_0048d6f0();
                if (0 < iVar5) {
                  do {
                    pcVar6 = (char *)FUN_0048d700(iVar10);
                    if (pcVar6 != (char *)0x0) {
                      iVar5 = FUN_0055a250(pcVar6,0x2f);
                      if (iVar5 == 0) {
                        iVar5 = FUN_0055a250(pcVar6,0x5c);
                        if (iVar5 == 0) {
                          iVar5 = FUN_0055a250(pcVar6,0x3a);
                          if (iVar5 == 0) {
                            iVar5 = -1;
                            pcVar11 = pcVar6;
                            do {
                              if (iVar5 == 0) break;
                              iVar5 = iVar5 + -1;
                              cVar2 = *pcVar11;
                              pcVar11 = pcVar11 + 1;
                            } while (cVar2 != '\0');
                            if ((iVar5 == -6) && (*pcVar6 == '.')) {
                              iVar5 = FUN_0055a250(pcVar6 + 1,0x2e);
                              if (iVar5 == 0) {
                                iVar5 = __strcmpi(pcVar6,local_24);
                                if (iVar5 == 0) {
                                  puVar3 = (uint *)FUN_0048d770();
                                  if ((*puVar3 >> 7 & 1) == 0) goto LAB_0059d40f;
                                }
                                uVar8 = 0xffffffff;
                                do {
                                  pcVar11 = pcVar6;
                                  if (uVar8 == 0) break;
                                  uVar8 = uVar8 - 1;
                                  pcVar11 = pcVar6 + 1;
                                  cVar2 = *pcVar6;
                                  pcVar6 = pcVar11;
                                } while (cVar2 != '\0');
                                uVar8 = ~uVar8;
                                pcVar6 = pcVar11 + -uVar8;
                                pcVar11 = pcVar4;
                                for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                                  *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
                                  pcVar6 = pcVar6 + 4;
                                  pcVar11 = pcVar11 + 4;
                                }
                                for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                                  *pcVar11 = *pcVar6;
                                  pcVar6 = pcVar6 + 1;
                                  pcVar11 = pcVar11 + 1;
                                }
                                cVar2 = FUN_0059d4e0(param_1);
                                if (cVar2 != '\0') {
                                  local_18 = &PTR_FUN_0061f640;
                                  FUN_005be8f0(local_14,local_10);
                                  return 1;
                                }
                                puVar7 = (undefined4 *)FUN_00423d90(0xc);
                                if (puVar7 == (undefined4 *)0x0) {
                                  puVar7 = (undefined4 *)0x0;
                                }
                                else {
                                  uVar1 = *param_1;
                                  *puVar7 = &PTR_FUN_00618cb0;
                                  puVar7[1] = 0;
                                  DAT_00667390 = DAT_00667390 + 1;
                                  FUN_00477f50(uVar1);
                                  *puVar7 = &PTR_FUN_0061f638;
                                }
                                uVar8 = local_c;
                                if (puVar7 != (undefined4 *)0x0) {
                                  puVar7[1] = puVar7[1] + 1;
                                }
                                local_30 = puVar7;
                                if (local_10 <= local_c) {
                                  FUN_005ba3a0(local_c + local_4);
                                }
                                FUN_005beaa0(uVar8,&local_30);
                                if (((local_30 != (undefined4 *)0x0) &&
                                    (iVar5 = local_30[1], local_30[1] = iVar5 + -1, iVar5 + -1 == 0)
                                    ) && (local_30 != (undefined4 *)0x0)) {
                                  (**(code **)*local_30)(1);
                                }
                                uVar8 = 0xffffffff;
                                pcVar6 = local_24;
                                do {
                                  pcVar11 = pcVar6;
                                  if (uVar8 == 0) break;
                                  uVar8 = uVar8 - 1;
                                  pcVar11 = pcVar6 + 1;
                                  cVar2 = *pcVar6;
                                  pcVar6 = pcVar11;
                                } while (cVar2 != '\0');
                                uVar8 = ~uVar8;
                                pcVar6 = pcVar11 + -uVar8;
                                pcVar11 = pcVar4;
                                for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                                  *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
                                  pcVar6 = pcVar6 + 4;
                                  pcVar11 = pcVar11 + 4;
                                }
                                for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                                  *pcVar11 = *pcVar6;
                                  pcVar6 = pcVar6 + 1;
                                  pcVar11 = pcVar11 + 1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LAB_0059d40f:
                    iVar10 = local_2c + 1;
                    local_2c = iVar10;
                    iVar5 = FUN_0048d6f0();
                  } while (iVar10 < iVar5);
                }
              }
            }
          }
        }
      }
    }
  }
  uVar8 = local_10;
  iVar5 = local_14;
  local_18 = &PTR_FUN_0061f640;
  if (local_14 != 0) {
    uVar9 = local_10;
    if (0 < (int)local_10) {
      do {
        FUN_005bea20(0);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    FUN_0047bb80(iVar5,uVar8 * 4);
  }
  return 0;
}


