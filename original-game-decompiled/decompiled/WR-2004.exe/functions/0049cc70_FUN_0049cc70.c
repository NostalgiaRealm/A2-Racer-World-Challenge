
/* ==== FUN_0049cc70 @ 0049cc70 ==== 
 * signature: undefined FUN_0049cc70(void)
 * body: 0049cc70-0049cea7
 */

void __fastcall FUN_0049cc70(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int local_c;
  int local_8;
  ushort local_4;
  ushort local_2;
  
  FUN_004bdac0();
  if (local_2 < *(ushort *)(param_1 + 0x2c)) {
    FUN_0048bc30(*(ushort *)(param_1 + 0x2c));
  }
  local_c = 0;
  if (*(short *)(param_1 + 0x58) != 0) {
    do {
      iVar9 = 0;
      if (*(short *)(param_1 + 0x2c) != 0) {
        do {
          iVar3 = *(int *)(*(int *)(param_1 + 0x28) + iVar9 * 4);
          if (((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 0)) ||
             (iVar3 = __strcmpi((char *)(*(int *)(*(int *)(iVar3 + 4) + 8) + 6),
                                (char *)(*(int *)(*(int *)(param_1 + 0x54) + local_c * 4) + 6)),
             iVar3 != 0)) {
            iVar9 = iVar9 + 1;
          }
          else {
            iVar3 = *(int *)(param_1 + 0x28);
            if ((uint)local_2 < local_4 + 1) {
              uVar4 = FUN_004bf5f0(local_4 + 1);
              FUN_0048bc30(uVar4);
            }
            puVar1 = (undefined4 *)(local_8 + (uint)local_4 * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *(undefined4 *)(iVar3 + iVar9 * 4);
            }
            local_4 = local_4 + 1;
            *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar9 * 4) = 0;
            iVar9 = iVar9 + 1;
            if (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x2c)) {
              do {
                iVar3 = *(int *)(param_1 + 0x28);
                iVar2 = *(int *)(iVar3 + iVar9 * 4);
                if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) break;
                if ((uint)local_2 < local_4 + 1) {
                  uVar4 = FUN_004bf5f0(local_4 + 1);
                  FUN_0048bc30(uVar4);
                }
                puVar1 = (undefined4 *)(local_8 + (uint)local_4 * 4);
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = *(undefined4 *)(iVar3 + iVar9 * 4);
                }
                local_4 = local_4 + 1;
                *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar9 * 4) = 0;
                iVar9 = iVar9 + 1;
              } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x2c));
            }
          }
        } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x2c));
      }
      local_c = local_c + 1;
    } while (local_c < (int)(uint)*(ushort *)(param_1 + 0x58));
  }
  iVar9 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      iVar3 = *(int *)(param_1 + 0x28);
      if (*(int *)(iVar3 + iVar9 * 4) != 0) {
        uVar5 = (uint)local_4;
        if ((uint)local_2 < uVar5 + 1) {
          uVar7 = uVar5;
          if (uVar5 < 2) {
            uVar7 = 1;
          }
          uVar6 = uVar5 + uVar7;
          if ((uint)DAT_00631b00 < uVar5 + uVar7) {
            uVar6 = (uint)DAT_00631b00;
          }
          FUN_0048bc30(uVar6);
        }
        puVar1 = (undefined4 *)(local_8 + (uint)local_4 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(iVar3 + iVar9 * 4);
        }
        local_4 = local_4 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  piVar8 = (int *)(param_1 + 0x28);
  if (&local_8 != piVar8) {
    FUN_00479a20(*piVar8,(uint)*(ushort *)(param_1 + 0x2e) << 2);
    *(undefined2 *)(param_1 + 0x2c) = 0;
    *(undefined2 *)(param_1 + 0x2e) = 0;
    *piVar8 = 0;
    FUN_004b3f40(&local_8);
  }
  FUN_00479a20(local_8,(uint)local_2 << 2);
  return;
}


