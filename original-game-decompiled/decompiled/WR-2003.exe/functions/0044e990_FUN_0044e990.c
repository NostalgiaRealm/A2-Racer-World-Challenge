
/* ==== FUN_0044e990 @ 0044e990 ==== 
 * signature: undefined FUN_0044e990(void)
 * body: 0044e990-0044ec5c
 */

void FUN_0044e990(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  int local_20;
  int local_1c;
  undefined4 *puStack_18;
  int local_14;
  uint local_10;
  char *apcStack_c [2];
  uint local_4;
  
  FUN_005a4ae0(param_1);
  uVar12 = *(uint *)(param_1 + 4);
  uVar6 = FUN_0059daf0(4,1,0,3);
  if (uVar6 <= uVar12) {
    for (iVar7 = FUN_0059c980(); iVar7 != 0; iVar7 = iVar7 + -1) {
      uVar8 = FUN_0059c800();
      FUN_0044dfd0(uVar8,0);
    }
    return;
  }
  local_4 = DAT_0066426c[0xf];
  local_10 = 0;
  local_1c = 0;
  if (local_4 != 0) {
    do {
      uVar12 = local_10;
      uVar8 = *(undefined4 *)(DAT_0066426c[7] + local_10 * 4);
      iVar7 = FUN_00423d90(0xf0);
      if (iVar7 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = FUN_004543d0(uVar8,0xc,0xc);
      }
      FUN_00423dd0(uVar8);
      *(undefined4 *)(local_20 + 0x6c) = *(undefined4 *)(DAT_0066426c[1] + uVar12 * 4);
      iVar7 = FUN_0059c800();
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      puVar4 = *(undefined4 **)(local_20 + 0x68);
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
          (**(code **)*puVar4)(1);
        }
      }
      *(int *)(local_20 + 0x68) = iVar7;
      iVar7 = *(int *)(DAT_0066426c[0xd] + uVar12 * 4);
      if (iVar7 != 0) {
        do {
          local_14 = iVar7;
          iVar7 = local_1c * 4;
          local_1c = local_1c + 1;
          pcVar5 = *(char **)(DAT_0066426c[0x13] + iVar7);
          puStack_18 = (undefined4 *)FUN_0059c800();
          uVar12 = *(uint *)(local_20 + 0x20);
          uVar6 = 0xffffffff;
          pcVar10 = pcVar5;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar3 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar3 != '\0');
          apcStack_c[0] = (char *)FUN_00423d90(~uVar6);
          uVar6 = 0xffffffff;
          pcVar10 = pcVar5;
          do {
            pcVar11 = pcVar10;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar11 = pcVar10 + 1;
            cVar3 = *pcVar10;
            pcVar10 = pcVar11;
          } while (cVar3 != '\0');
          uVar6 = ~uVar6;
          pcVar10 = pcVar11 + -uVar6;
          pcVar11 = apcStack_c[0];
          for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar11 = pcVar11 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar11 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar11 = pcVar11 + 1;
          }
          if (*(uint *)(local_20 + 0x1c) <= uVar12) {
            FUN_0045bbd0(*(int *)(local_20 + 0x28) + uVar12);
          }
          FUN_0045ba20(uVar12,apcStack_c);
          if (puStack_18 != (undefined4 *)0x0) {
            puStack_18[1] = puStack_18[1] + 1;
          }
          if (*(uint *)(local_20 + 0x34) <= uVar12) {
            FUN_0045aca0(*(int *)(local_20 + 0x40) + uVar12);
          }
          FUN_0045abc0(uVar12,&puStack_18);
          if (((puStack_18 != (undefined4 *)0x0) &&
              (iVar7 = puStack_18[1], puStack_18[1] = iVar7 + -1, iVar7 + -1 == 0)) &&
             (puStack_18 != (undefined4 *)0x0)) {
            (**(code **)*puStack_18)(1);
          }
          FUN_00423dd0(pcVar5);
          iVar7 = local_14 + -1;
        } while (local_14 + -1 != 0);
        local_14 = 0;
        uVar12 = local_10;
      }
      FUN_0044dfd0(local_20,0);
      local_10 = uVar12 + 1;
    } while (local_10 < local_4);
  }
  puVar4 = DAT_0066426c;
  if (DAT_0066426c != (undefined4 *)0x0) {
    piVar1 = DAT_0066426c + 0x13;
    piVar2 = DAT_0066426c + 0x14;
    DAT_0066426c[0x12] = &PTR_FUN_00615b44;
    if (*piVar1 != 0) {
      FUN_0047bb80(*piVar1,*piVar2 << 2);
    }
    puVar4[0xc] = &PTR_FUN_00615b3c;
    FUN_0045bab0(puVar4[0xd],puVar4[0xe]);
    puVar4[6] = &PTR_FUN_00615b44;
    if (puVar4[7] != 0) {
      FUN_0047bb80(puVar4[7],puVar4[8] << 2);
    }
    *puVar4 = &PTR_FUN_00615b3c;
    FUN_0045bab0(puVar4[1],puVar4[2]);
    FUN_00423dd0(puVar4);
  }
  DAT_0066426c = (undefined4 *)0x0;
  return;
}


