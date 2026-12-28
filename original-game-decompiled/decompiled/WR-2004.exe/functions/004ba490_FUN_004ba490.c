
/* ==== FUN_004ba490 @ 004ba490 ==== 
 * signature: undefined FUN_004ba490(void)
 * body: 004ba490-004ba67a
 */

void __fastcall FUN_004ba490(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_4 = (uint)*(ushort *)(param_1 + 0x40);
  local_14 = 0;
  local_1c = param_1;
  if (local_4 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(local_1c + 0x3c) + local_14 * 4);
      uVar5 = (uint)*(ushort *)(iVar1 + 0x40);
      local_20 = 0;
      local_18 = uVar5;
      if (uVar5 != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar1 + 0x3c) + local_20 * 4);
          uVar8 = (uint)*(ushort *)(iVar6 + 0xc);
          iVar9 = 0;
          if (uVar8 != 0) {
            do {
              iVar2 = *(int *)(*(int *)(iVar6 + 8) + iVar9 * 8);
              if ((*(char *)(iVar2 + 0x28) != '\0') && (*(int *)(iVar2 + 0x24) != 0)) {
                FUN_00576560(*(undefined4 *)(iVar1 + 0xc));
              }
              iVar9 = iVar9 + 1;
              uVar5 = local_18;
            } while (iVar9 < (int)uVar8);
          }
          local_20 = local_20 + 1;
        } while (local_20 < (int)uVar5);
      }
      FUN_004ac990(0);
      local_8 = (uint)*(ushort *)(local_1c + 0xc);
      local_18 = 0;
      if (local_8 != 0) {
        do {
          iVar6 = *(int *)(*(int *)(local_1c + 8) + local_18 * 4);
          if ((*(char *)(iVar6 + 0x1c) == '\0') &&
             (local_20 = *(int *)(iVar6 + 0x44), local_20 != 0)) {
            iVar6 = *(ushort *)(iVar1 + 0x40) - 1;
            if (-1 < iVar6) {
              piVar7 = *(int **)(iVar1 + 0x3c);
              iVar9 = 0;
              do {
                if (*piVar7 == local_20) {
                  if (-1 < iVar9) goto LAB_004ba643;
                  break;
                }
                iVar9 = iVar9 + 1;
                piVar7 = piVar7 + 1;
              } while (iVar9 <= iVar6);
            }
            FUN_00495670(&local_20);
            uVar5 = (uint)*(ushort *)(local_20 + 0xc);
            iVar6 = 0;
            local_c = uVar5;
            if (uVar5 != 0) {
              do {
                iVar9 = *(int *)(*(int *)(local_20 + 8) + iVar6 * 8);
                if (*(char *)(iVar9 + 0x28) != '\0') {
                  local_10 = *(undefined4 *)(iVar1 + 0xc);
                  if (*(int *)(iVar9 + 0x24) == 0) {
                    puVar4 = (undefined4 *)thunk_FUN_00479a60(0x24);
                    if (puVar4 == (undefined4 *)0x0) {
                      puVar4 = (undefined4 *)0x0;
                    }
                    else {
                      *puVar4 = &PTR_FUN_0060cca4;
                      puVar4[1] = 0;
                      DAT_00658ce0 = DAT_00658ce0 + 1;
                      *puVar4 = &PTR_FUN_0060cc9c;
                      *(undefined1 *)(puVar4 + 2) = 0;
                      puVar4[3] = 0;
                      puVar4[4] = 0;
                      puVar4[5] = 0;
                      puVar4[6] = 0;
                      puVar4[7] = 0;
                      puVar4[8] = 0;
                    }
                    if (puVar4 != (undefined4 *)0x0) {
                      puVar4[1] = puVar4[1] + 1;
                    }
                    puVar3 = *(undefined4 **)(iVar9 + 0x24);
                    if (puVar3 != (undefined4 *)0x0) {
                      piVar7 = puVar3 + 1;
                      *piVar7 = *piVar7 + -1;
                      if (*piVar7 == 0) {
                        (**(code **)*puVar3)(1);
                      }
                    }
                    *(undefined4 **)(iVar9 + 0x24) = puVar4;
                  }
                  FUN_005764c0(local_10);
                  uVar5 = local_c;
                }
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)uVar5);
            }
          }
LAB_004ba643:
          local_18 = local_18 + 1;
        } while ((int)local_18 < (int)local_8);
      }
      local_14 = local_14 + 1;
    } while (local_14 < (int)local_4);
  }
  return;
}


