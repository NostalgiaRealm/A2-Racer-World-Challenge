
/* ==== FUN_00596030 @ 00596030 ==== 
 * signature: undefined FUN_00596030(void)
 * body: 00596030-005963e1
 */

undefined4 FUN_00596030(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 *local_30;
  int local_2c;
  char local_24 [12];
  undefined **local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  int local_4;
  
  local_18 = &PTR_FUN_00613740;
  local_10 = 1;
  local_4 = 1;
  local_c = 0;
  local_8 = 0;
  local_14 = FUN_005b3080(1);
  puVar4 = (uint *)FUN_0048b5e0();
  if ((*puVar4 >> 7 & 1) != 0) {
    cVar3 = FUN_00596430(param_1);
    if (cVar3 != '\0') {
      local_18 = &PTR_FUN_00613740;
      FUN_005b3580(local_14,local_10);
      return 1;
    }
    local_30 = (undefined4 *)thunk_FUN_00479a60(0xc);
    if (local_30 == (undefined4 *)0x0) {
      local_30 = (undefined4 *)0x0;
    }
    else {
      uVar1 = *param_1;
      *local_30 = &PTR_FUN_0060cca4;
      local_30[1] = 0;
      DAT_00658ce0 = DAT_00658ce0 + 1;
      FUN_00475d20(uVar1);
      *local_30 = &PTR_FUN_00613738;
    }
    if (local_30 != (undefined4 *)0x0) {
      local_30[1] = local_30[1] + 1;
    }
    FUN_005b3230(local_c,&local_30);
    if ((local_30 != (undefined4 *)0x0) &&
       (iVar6 = local_30[1], local_30[1] = iVar6 + -1, iVar6 + -1 == 0)) {
      (**(code **)*local_30)(1);
    }
  }
  puVar4 = (uint *)FUN_0048b5e0();
  if ((*puVar4 >> 6 & 1) != 0) {
    pcVar5 = _strrchr((char *)*param_1,0x2e);
    if ((((pcVar5 != (char *)0x0) && (iVar6 = FUN_00554700(pcVar5,0x2f), iVar6 == 0)) &&
        (iVar6 = FUN_00554700(pcVar5,0x5c), iVar6 == 0)) &&
       (iVar6 = FUN_00554700(pcVar5,0x3a), iVar6 == 0)) {
      iVar6 = -1;
      pcVar7 = pcVar5;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      if (((iVar6 == -6) && (*pcVar5 == '.')) && (iVar6 = FUN_00554700(pcVar5 + 1,0x2e), iVar6 == 0)
         ) {
        pcVar7 = pcVar5;
        do {
          cVar3 = *pcVar7;
          pcVar7[(int)(local_24 + -(int)pcVar5)] = cVar3;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        iVar9 = 0;
        local_2c = 0;
        iVar6 = FUN_0048b560();
        if (0 < iVar6) {
          do {
            pcVar7 = (char *)FUN_0048b570(iVar9);
            if (((pcVar7 != (char *)0x0) && (iVar6 = FUN_00554700(pcVar7,0x2f), iVar6 == 0)) &&
               ((iVar6 = FUN_00554700(pcVar7,0x5c), iVar6 == 0 &&
                (iVar6 = FUN_00554700(pcVar7,0x3a), iVar6 == 0)))) {
              iVar6 = -1;
              pcVar10 = pcVar7;
              do {
                if (iVar6 == 0) break;
                iVar6 = iVar6 + -1;
                cVar3 = *pcVar10;
                pcVar10 = pcVar10 + 1;
              } while (cVar3 != '\0');
              if ((((iVar6 == -6) && (*pcVar7 == '.')) &&
                  (iVar6 = FUN_00554700(pcVar7 + 1,0x2e), iVar6 == 0)) &&
                 ((iVar6 = __strcmpi(pcVar7,local_24), iVar6 != 0 ||
                  (puVar4 = (uint *)FUN_0048b5e0(), (*puVar4 >> 7 & 1) != 0)))) {
                iVar6 = (int)pcVar5 - (int)pcVar7;
                do {
                  cVar3 = *pcVar7;
                  pcVar7[iVar6] = cVar3;
                  pcVar7 = pcVar7 + 1;
                } while (cVar3 != '\0');
                cVar3 = FUN_00596430(param_1);
                if (cVar3 != '\0') {
                  local_18 = &PTR_FUN_00613740;
                  FUN_005b3580(local_14,local_10);
                  return 1;
                }
                puVar8 = (undefined4 *)thunk_FUN_00479a60(0xc);
                if (puVar8 == (undefined4 *)0x0) {
                  puVar8 = (undefined4 *)0x0;
                }
                else {
                  uVar1 = *param_1;
                  *puVar8 = &PTR_FUN_0060cca4;
                  puVar8[1] = 0;
                  DAT_00658ce0 = DAT_00658ce0 + 1;
                  FUN_00475d20(uVar1);
                  *puVar8 = &PTR_FUN_00613738;
                }
                uVar2 = local_c;
                if (puVar8 != (undefined4 *)0x0) {
                  puVar8[1] = puVar8[1] + 1;
                }
                local_30 = puVar8;
                if (local_10 <= local_c) {
                  FUN_005b36b0(local_c + local_4);
                }
                FUN_005b0c60(uVar2,&local_30);
                if ((local_30 != (undefined4 *)0x0) &&
                   (iVar6 = local_30[1], local_30[1] = iVar6 + -1, iVar6 + -1 == 0)) {
                  (**(code **)*local_30)(1);
                }
                pcVar7 = local_24;
                do {
                  cVar3 = *pcVar7;
                  pcVar7[(int)pcVar5 - (int)local_24] = cVar3;
                  pcVar7 = pcVar7 + 1;
                } while (cVar3 != '\0');
              }
            }
            iVar9 = local_2c + 1;
            local_2c = iVar9;
            iVar6 = FUN_0048b560();
          } while (iVar9 < iVar6);
        }
      }
    }
  }
  uVar2 = local_10;
  iVar6 = local_14;
  local_18 = &PTR_FUN_00613740;
  if (local_14 != 0) {
    uVar11 = local_10;
    if (0 < (int)local_10) {
      do {
        FUN_005b3670(0);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    FUN_00479a20(iVar6,uVar2 * 4);
  }
  return 0;
}


