
/* ==== FUN_0044d220 @ 0044d220 ==== 
 * signature: undefined FUN_0044d220(void)
 * body: 0044d220-0044d4bc
 */

void FUN_0044d220(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  int local_20;
  int local_1c;
  undefined4 *puStack_18;
  int local_14;
  uint local_10;
  char *apcStack_c [2];
  uint local_4;
  
  FUN_0059d9a0(param_1);
  uVar11 = *(uint *)(param_1 + 4);
  uVar5 = FUN_00596960(4,1,0,3);
  if (uVar5 <= uVar11) {
    for (iVar6 = FUN_00595920(); iVar6 != 0; iVar6 = iVar6 + -1) {
      uVar9 = FUN_005957a0();
      FUN_0044c7a0(uVar9,0);
    }
    return;
  }
  local_4 = DAT_00655d6c[0xf];
  local_10 = 0;
  local_1c = 0;
  if (local_4 != 0) {
    do {
      uVar11 = local_10;
      uVar9 = *(undefined4 *)(DAT_00655d6c[7] + local_10 * 4);
      iVar6 = thunk_FUN_00479a60(0xf0);
      if (iVar6 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = FUN_00452bd0(uVar9,0xc,0xc);
      }
      thunk_FUN_00479b20(uVar9);
      *(undefined4 *)(local_20 + 0x6c) = *(undefined4 *)(DAT_00655d6c[1] + uVar11 * 4);
      iVar6 = FUN_005957a0();
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      puVar7 = *(undefined4 **)(local_20 + 0x68);
      if (puVar7 != (undefined4 *)0x0) {
        piVar1 = puVar7 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar7)(1);
        }
      }
      *(int *)(local_20 + 0x68) = iVar6;
      iVar6 = *(int *)(DAT_00655d6c[0xd] + uVar11 * 4);
      if (iVar6 != 0) {
        do {
          local_14 = iVar6;
          iVar6 = local_1c * 4;
          local_1c = local_1c + 1;
          pcVar4 = *(char **)(iVar6 + DAT_00655d6c[0x13]);
          puVar7 = (undefined4 *)FUN_005957a0();
          uVar11 = *(uint *)(local_20 + 0x20);
          uVar5 = 0xffffffff;
          pcVar8 = pcVar4;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar3 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar3 != '\0');
          apcStack_c[0] = (char *)thunk_FUN_00479a60(~uVar5);
          pcVar8 = apcStack_c[0];
          pcVar10 = pcVar4;
          do {
            cVar3 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            *pcVar8 = cVar3;
            pcVar8 = pcVar8 + 1;
          } while (cVar3 != '\0');
          if (*(uint *)(local_20 + 0x1c) <= uVar11) {
            FUN_0045a120(*(int *)(local_20 + 0x28) + uVar11);
          }
          FUN_00459330(uVar11,apcStack_c);
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[1] = puVar7[1] + 1;
          }
          puStack_18 = puVar7;
          if (*(uint *)(local_20 + 0x34) <= uVar11) {
            FUN_004594a0(*(int *)(local_20 + 0x40) + uVar11);
          }
          FUN_00459650(uVar11,&puStack_18);
          if ((puStack_18 != (undefined4 *)0x0) &&
             (iVar6 = puStack_18[1], puStack_18[1] = iVar6 + -1, iVar6 + -1 == 0)) {
            (**(code **)*puStack_18)(1);
          }
          thunk_FUN_00479b20(pcVar4);
          iVar6 = local_14 + -1;
        } while (local_14 + -1 != 0);
        local_14 = 0;
        uVar11 = local_10;
      }
      FUN_0044c7a0(local_20,0);
      local_10 = uVar11 + 1;
    } while (local_10 < local_4);
  }
  puVar7 = DAT_00655d6c;
  if (DAT_00655d6c != (undefined4 *)0x0) {
    piVar1 = DAT_00655d6c + 0x13;
    piVar2 = DAT_00655d6c + 0x14;
    DAT_00655d6c[0x12] = &PTR_FUN_00609b38;
    if (*piVar1 != 0) {
      FUN_00479a20(*piVar1,*piVar2 << 2);
    }
    puVar7[0xc] = &PTR_FUN_00609b30;
    FUN_00459f30(puVar7[0xd],puVar7[0xe]);
    puVar7[6] = &PTR_FUN_00609b38;
    if (puVar7[7] != 0) {
      FUN_00479a20(puVar7[7],puVar7[8] << 2);
    }
    *puVar7 = &PTR_FUN_00609b30;
    FUN_00459f30(puVar7[1],puVar7[2]);
    thunk_FUN_00479b20(puVar7);
  }
  DAT_00655d6c = (undefined4 *)0x0;
  return;
}


