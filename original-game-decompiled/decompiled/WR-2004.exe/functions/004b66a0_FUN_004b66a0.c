
/* ==== FUN_004b66a0 @ 004b66a0 ==== 
 * signature: undefined FUN_004b66a0(void)
 * body: 004b66a0-004b69ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b66a0(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int local_1c;
  int local_14;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if ((DAT_0065728c & 1) == 0) {
    DAT_0065728c = DAT_0065728c | 1;
    FUN_004bdac0();
    FUN_00552acd(FUN_004b6a50);
  }
  DAT_006572a4 = 0;
  if ((DAT_0065728c & 2) == 0) {
    DAT_0065728c = DAT_0065728c | 2;
    FUN_004bdac0();
    _DAT_006572b8 = FUN_004b69f0;
    FUN_004bf680(0);
    DAT_006572b4 = DAT_006572b4 | 2;
    FUN_00552acd(FUN_004b6a10);
  }
  DAT_006572b0 = 0;
  iVar8 = 0;
  iVar10 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + iVar10 * 4);
      if (((*(char *)(iVar3 + 0x1c) == '\0') && (iVar3 = *(int *)(iVar3 + 0x44), iVar3 != iVar8)) &&
         (iVar8 = iVar3, iVar3 != 0)) {
        *(undefined4 *)(iVar3 + 0x18) = 0;
        if ((uint)DAT_006572a6 < DAT_006572a4 + 1) {
          uVar4 = FUN_004bf5f0(DAT_006572a4 + 1);
          FUN_0048bc30(uVar4);
        }
        piVar2 = (int *)(DAT_006572a0 + (uint)DAT_006572a4 * 4);
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar3;
        }
        DAT_006572a4 = DAT_006572a4 + 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  local_14 = 0;
  if (DAT_006572a4 != 0) {
    do {
      iVar8 = *(int *)(DAT_006572a0 + local_14 * 4);
      local_1c = 0;
      if (*(short *)(iVar8 + 0xc) != 0) {
        do {
          iVar10 = 0;
          iVar3 = *(int *)(*(int *)(iVar8 + 8) + local_1c * 8);
          uVar5 = (uint)DAT_006572b0;
          puVar1 = (undefined4 *)(iVar3 + 0x14);
          if (uVar5 == 0) {
            uVar5 = 0;
LAB_004b69b6:
            local_4 = *puVar1;
            *(undefined4 *)(iVar3 + 8) = 0;
            local_c = iVar3;
            local_8 = iVar3;
            FUN_004bfa70(uVar5,1,&local_c);
          }
          else {
            uVar11 = uVar5 - 1;
            iVar7 = (-(uint)((~(byte)DAT_006572b4 & 1) != 0) & 2) - 1;
            if (uVar5 < 9) {
LAB_004b6970:
              do {
                uVar9 = (int)(uVar11 + iVar10) / 2;
                iVar6 = FUN_004b5440(DAT_006572ac + 8 + uVar9 * 0xc,puVar1);
                if (iVar6 == 0) goto LAB_004b6843;
                if (iVar6 == iVar7) {
                  iVar10 = uVar9 + 1;
                }
                else {
                  uVar11 = uVar9 - 1;
                }
              } while (iVar10 <= (int)uVar11);
              uVar5 = uVar9 + 1;
              if (iVar6 != iVar7) {
                uVar5 = uVar9;
              }
              goto LAB_004b69b6;
            }
            iVar10 = FUN_004b5440(DAT_006572ac + 8,puVar1);
            if (iVar10 != 0) {
              if (iVar10 == iVar7) {
                iVar10 = 1;
                iVar6 = FUN_004b5440(DAT_006572ac + 8 + uVar11 * 0xc,puVar1);
                uVar9 = uVar11;
                if (iVar6 == 0) goto LAB_004b6843;
                if (iVar6 != iVar7) {
                  uVar11 = uVar5 - 2;
                  goto LAB_004b6970;
                }
              }
              else {
                uVar5 = 0;
              }
              goto LAB_004b69b6;
            }
            uVar9 = 0;
LAB_004b6843:
            iVar10 = DAT_006572ac + uVar9 * 0xc;
            *(int *)(*(int *)(DAT_006572ac + 4 + uVar9 * 0xc) + 8) = iVar3;
            *(int *)(iVar10 + 4) = iVar3;
            *(undefined4 *)(iVar3 + 8) = 0;
          }
          local_1c = local_1c + 1;
        } while (local_1c < (int)(uint)*(ushort *)(iVar8 + 0xc));
      }
      local_14 = local_14 + 1;
    } while (local_14 < (int)(uint)DAT_006572a4);
  }
  uVar5 = param_4;
  local_14 = 0;
  if (DAT_006572b0 != 0) {
    local_1c = 0;
    do {
      param_4 = param_4 & 0xffffff00;
      iVar8 = *(int *)(local_1c + DAT_006572ac);
      do {
        FUN_004b5140(param_2,param_3,&param_4,*(undefined4 *)(param_1 + 0x28),uVar5);
        iVar10 = *(int *)(iVar8 + 8);
        *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(iVar8 + 8) = 0;
        iVar8 = iVar10;
      } while (iVar10 != 0);
      if ((char)param_4 != '\0') {
        (**(code **)(*param_3 + 0xa8))();
      }
      local_14 = local_14 + 1;
      local_1c = local_1c + 0xc;
    } while (local_14 < (int)(uint)DAT_006572b0);
  }
  return;
}


