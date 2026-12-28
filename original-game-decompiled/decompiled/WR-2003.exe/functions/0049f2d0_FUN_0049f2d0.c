
/* ==== FUN_0049f2d0 @ 0049f2d0 ==== 
 * signature: undefined FUN_0049f2d0(void)
 * body: 0049f2d0-0049f54b
 */

void __fastcall FUN_0049f2d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int local_10;
  int local_c;
  ushort local_8;
  ushort uStack_6;
  
  FUN_004dcef0();
  if (uStack_6 < *(ushort *)(param_1 + 0x2c)) {
    FUN_0048de20(*(ushort *)(param_1 + 0x2c));
  }
  local_10 = 0;
  if (*(short *)(param_1 + 0x58) != 0) {
    do {
      iVar9 = 0;
      if (*(short *)(param_1 + 0x2c) != 0) {
        do {
          iVar4 = *(int *)(*(int *)(param_1 + 0x28) + iVar9 * 4);
          if (((iVar4 == 0) || (*(int *)(iVar4 + 0xc) != 0)) ||
             (iVar4 = __strcmpi((char *)(*(int *)(*(int *)(iVar4 + 4) + 8) + 6),
                                (char *)(*(int *)(*(int *)(param_1 + 0x54) + local_10 * 4) + 6)),
             iVar4 != 0)) {
            iVar9 = iVar9 + 1;
          }
          else {
            iVar4 = *(int *)(param_1 + 0x28);
            uVar6 = CONCAT22(uStack_6,local_8);
            if ((uint)uStack_6 < local_8 + 1) {
              uVar5 = FUN_00558420(local_8 + 1);
              FUN_0048de20(uVar5);
              uVar6 = CONCAT22(uStack_6,local_8);
            }
            puVar1 = (undefined4 *)(local_c + (uVar6 & 0xffff) * 4);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *(undefined4 *)(iVar9 * 4 + iVar4);
            }
            local_8 = local_8 + 1;
            *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar9 * 4) = 0;
            iVar9 = iVar9 + 1;
            if (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x2c)) {
              do {
                iVar4 = *(int *)(param_1 + 0x28);
                iVar2 = *(int *)(iVar4 + iVar9 * 4);
                if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) break;
                uVar6 = CONCAT22(uStack_6,local_8);
                if ((uint)uStack_6 < local_8 + 1) {
                  uVar5 = FUN_00558420(local_8 + 1);
                  FUN_0048de20(uVar5);
                  uVar6 = CONCAT22(uStack_6,local_8);
                }
                puVar1 = (undefined4 *)(local_c + (uVar6 & 0xffff) * 4);
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = *(undefined4 *)(iVar4 + iVar9 * 4);
                }
                local_8 = local_8 + 1;
                *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar9 * 4) = 0;
                iVar9 = iVar9 + 1;
              } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x2c));
            }
          }
        } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x2c));
      }
      local_10 = local_10 + 1;
    } while (local_10 < (int)(uint)*(ushort *)(param_1 + 0x58));
  }
  iVar9 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      iVar4 = *(int *)(param_1 + 0x28);
      if (*(int *)(iVar4 + iVar9 * 4) != 0) {
        uVar6 = CONCAT22(uStack_6,local_8);
        uVar3 = (uint)local_8;
        if ((uint)uStack_6 < uVar3 + 1) {
          uVar6 = uVar3;
          if (uVar3 < 2) {
            uVar6 = 1;
          }
          uVar7 = uVar3 + uVar6;
          if ((uint)DAT_0063fdc4 < uVar3 + uVar6) {
            uVar7 = (uint)DAT_0063fdc4;
          }
          FUN_0048de20(uVar7);
          uVar6 = CONCAT22(uStack_6,local_8);
        }
        puVar1 = (undefined4 *)(local_c + (uVar6 & 0xffff) * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(iVar4 + iVar9 * 4);
        }
        local_8 = local_8 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  piVar8 = (int *)(param_1 + 0x28);
  if (&local_c != piVar8) {
    FUN_0047bb80(*piVar8,(uint)*(ushort *)(param_1 + 0x2e) << 2);
    *(undefined2 *)(param_1 + 0x2c) = 0;
    *(undefined2 *)(param_1 + 0x2e) = 0;
    *piVar8 = 0;
    FUN_004b70e0(&local_c);
  }
  FUN_0047bb80(local_c,(uint)uStack_6 << 2);
  return;
}


