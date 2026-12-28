
/* ==== FUN_004bd9e0 @ 004bd9e0 ==== 
 * signature: undefined FUN_004bd9e0(void)
 * body: 004bd9e0-004bdbce
 */

void __fastcall FUN_004bd9e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  local_4 = (uint)*(ushort *)(param_1 + 0x40);
  local_14 = 0;
  local_1c = param_1;
  if (local_4 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(local_1c + 0x3c) + local_14 * 4);
      uVar6 = (uint)*(ushort *)(iVar1 + 0x40);
      local_20 = 0;
      local_18 = uVar6;
      if (uVar6 != 0) {
        do {
          iVar4 = *(int *)(*(int *)(iVar1 + 0x3c) + local_20 * 4);
          uVar8 = (uint)*(ushort *)(iVar4 + 0xc);
          iVar9 = 0;
          if (uVar8 != 0) {
            do {
              iVar2 = *(int *)(*(int *)(iVar4 + 8) + iVar9 * 8);
              if ((*(char *)(iVar2 + 0x28) != '\0') && (*(int *)(iVar2 + 0x24) != 0)) {
                FUN_0057bda0(*(undefined4 *)(iVar1 + 0xc));
                uVar6 = local_18;
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < (int)uVar8);
          }
          local_20 = local_20 + 1;
        } while (local_20 < (int)uVar6);
      }
      FUN_004fbdc0(0);
      uVar6 = (uint)*(ushort *)(local_1c + 0xc);
      local_18 = 0;
      local_8 = uVar6;
      if (uVar6 != 0) {
        do {
          iVar4 = *(int *)(*(int *)(local_1c + 8) + local_18 * 4);
          if ((*(char *)(iVar4 + 0x1c) == '\0') &&
             (local_20 = *(int *)(iVar4 + 0x44), local_20 != 0)) {
            iVar4 = 0;
            iVar9 = *(ushort *)(iVar1 + 0x40) - 1;
            if (-1 < iVar9) {
              piVar7 = *(int **)(iVar1 + 0x3c);
              do {
                if (*piVar7 == local_20) {
                  if (-1 < iVar4) goto LAB_004bdb9b;
                  break;
                }
                iVar4 = iVar4 + 1;
                piVar7 = piVar7 + 1;
              } while (iVar4 <= iVar9);
            }
            FUN_004b6b50(&local_20);
            uVar8 = (uint)*(ushort *)(local_20 + 0xc);
            iVar4 = 0;
            uVar6 = local_8;
            local_10 = uVar8;
            if (uVar8 != 0) {
              do {
                iVar9 = *(int *)(*(int *)(local_20 + 8) + iVar4 * 8);
                if (*(char *)(iVar9 + 0x28) != '\0') {
                  local_c = *(undefined4 *)(iVar1 + 0xc);
                  if (*(int *)(iVar9 + 0x24) == 0) {
                    puVar5 = (undefined4 *)FUN_00423d90(0x24);
                    if (puVar5 == (undefined4 *)0x0) {
                      puVar5 = (undefined4 *)0x0;
                    }
                    else {
                      *puVar5 = &PTR_FUN_00618cb0;
                      puVar5[1] = 0;
                      DAT_00667390 = DAT_00667390 + 1;
                      *puVar5 = &PTR_FUN_00618ca8;
                      *(undefined1 *)(puVar5 + 2) = 0;
                      puVar5[3] = 0;
                      puVar5[4] = 0;
                      puVar5[5] = 0;
                      puVar5[6] = 0;
                      puVar5[7] = 0;
                      puVar5[8] = 0;
                    }
                    if (puVar5 != (undefined4 *)0x0) {
                      puVar5[1] = puVar5[1] + 1;
                    }
                    puVar3 = *(undefined4 **)(iVar9 + 0x24);
                    if (puVar3 != (undefined4 *)0x0) {
                      piVar7 = puVar3 + 1;
                      *piVar7 = *piVar7 + -1;
                      if ((*piVar7 == 0) && (puVar3 != (undefined4 *)0x0)) {
                        (**(code **)*puVar3)(1);
                      }
                    }
                    *(undefined4 **)(iVar9 + 0x24) = puVar5;
                    uVar8 = local_10;
                  }
                  FUN_0057bd00(local_c);
                }
                iVar4 = iVar4 + 1;
                uVar6 = local_8;
              } while (iVar4 < (int)uVar8);
            }
          }
LAB_004bdb9b:
          local_18 = local_18 + 1;
        } while ((int)local_18 < (int)uVar6);
      }
      local_14 = local_14 + 1;
    } while (local_14 < (int)local_4);
  }
  return;
}


