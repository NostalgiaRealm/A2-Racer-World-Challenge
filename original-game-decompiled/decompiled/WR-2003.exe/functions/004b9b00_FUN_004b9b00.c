
/* ==== FUN_004b9b00 @ 004b9b00 ==== 
 * signature: undefined FUN_004b9b00(void)
 * body: 004b9b00-004b9ea2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b9b00(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int local_24;
  int local_18;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if ((DAT_006657e0 & 1) == 0) {
    DAT_006657e0 = DAT_006657e0 | 1;
    FUN_004dcef0();
    FUN_0055861d(FUN_004b9f10);
  }
  _DAT_006657fc = _DAT_006657fc & 0xffff0000;
  if ((DAT_006657e0 & 2) == 0) {
    DAT_006657e0 = DAT_006657e0 | 2;
    FUN_004dcef0();
    _DAT_00665814 = FUN_004b9eb0;
    FUN_004c3000(0);
    DAT_00665810 = DAT_00665810 | 2;
    FUN_0055861d(FUN_004b9ed0);
  }
  _DAT_0066580c = _DAT_0066580c & 0xffff0000;
  iVar8 = 0;
  iVar10 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar10 * 4);
      if (((*(char *)(iVar2 + 0x1c) == '\0') && (iVar2 = *(int *)(iVar2 + 0x44), iVar2 != iVar8)) &&
         (iVar8 = iVar2, iVar2 != 0)) {
        *(undefined4 *)(iVar2 + 0x18) = 0;
        uVar6 = (_DAT_006657fc & 0xffff) + 1;
        if (_DAT_006657fc >> 0x10 < uVar6) {
          uVar4 = FUN_00558420(uVar6);
          FUN_0048de20(uVar4);
        }
        piVar1 = (int *)(DAT_006657f8 + (_DAT_006657fc & 0xffff) * 4);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar2;
        }
        DAT_006657fc = DAT_006657fc + 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  local_18 = 0;
  if (DAT_006657fc != 0) {
    do {
      iVar8 = *(int *)(DAT_006657f8 + local_18 * 4);
      local_24 = 0;
      if (*(short *)(iVar8 + 0xc) != 0) {
        do {
          iVar3 = DAT_00665808;
          iVar10 = 0;
          uVar6 = _DAT_0066580c & 0xffff;
          iVar2 = *(int *)(*(int *)(iVar8 + 8) + local_24 * 8);
          if (uVar6 == 0) {
            uVar6 = 0;
            goto LAB_004b9e76;
          }
          uVar11 = uVar6 - 1;
          iVar7 = (-(uint)((~(byte)DAT_00665810 & 1) != 0) & 2) - 1;
          if (uVar6 < 9) {
LAB_004b9dfe:
            uVar9 = (int)(uVar11 + iVar10) / 2;
            iVar5 = FUN_004b8880(iVar3 + 8 + uVar9 * 0xc,iVar2 + 0x14);
            uVar6 = uVar11;
            while (uVar11 = uVar9, iVar5 != 0) {
              if (iVar5 == iVar7) {
                iVar10 = uVar11 + 1;
              }
              else {
                uVar6 = uVar11 - 1;
              }
              if ((int)uVar6 < iVar10) {
                uVar6 = uVar11 + 1;
                if (iVar5 != iVar7) {
                  uVar6 = uVar11;
                }
                goto LAB_004b9e76;
              }
              uVar9 = (int)(uVar6 + iVar10) / 2;
              iVar5 = FUN_004b8880(iVar3 + 8 + uVar9 * 0xc,iVar2 + 0x14);
            }
LAB_004b9cc0:
            iVar10 = DAT_00665808 + uVar11 * 0xc;
            *(int *)(*(int *)(DAT_00665808 + 4 + uVar11 * 0xc) + 8) = iVar2;
            *(int *)(iVar10 + 4) = iVar2;
            *(undefined4 *)(iVar2 + 8) = 0;
          }
          else {
            iVar10 = FUN_004b8880(DAT_00665808 + 8,iVar2 + 0x14);
            if (iVar10 == 0) {
              uVar11 = 0;
              goto LAB_004b9cc0;
            }
            if (iVar10 == iVar7) {
              iVar10 = 1;
              iVar5 = FUN_004b8880(iVar3 + 8 + uVar11 * 0xc,iVar2 + 0x14);
              if (iVar5 == 0) goto LAB_004b9cc0;
              if (iVar5 != iVar7) {
                uVar11 = uVar6 - 2;
                goto LAB_004b9dfe;
              }
            }
            else {
              uVar6 = 0;
            }
LAB_004b9e76:
            local_4 = *(undefined4 *)(iVar2 + 0x14);
            *(undefined4 *)(iVar2 + 8) = 0;
            local_c = iVar2;
            local_8 = iVar2;
            FUN_004c3410(uVar6,1,&local_c);
          }
          local_24 = local_24 + 1;
        } while (local_24 < (int)(uint)*(ushort *)(iVar8 + 0xc));
      }
      local_18 = local_18 + 1;
    } while (local_18 < (int)(_DAT_006657fc & 0xffff));
  }
  uVar6 = param_4;
  local_18 = 0;
  if (DAT_0066580c != 0) {
    local_24 = 0;
    do {
      param_4 = param_4 & 0xffffff00;
      iVar8 = *(int *)(local_24 + DAT_00665808);
      do {
        FUN_004b8570(param_2,param_3,&param_4,*(undefined4 *)(param_1 + 0x28),uVar6);
        *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(param_1 + 0x28);
        iVar10 = *(int *)(iVar8 + 8);
        *(undefined4 *)(iVar8 + 8) = 0;
        iVar8 = iVar10;
      } while (iVar10 != 0);
      if ((char)param_4 != '\0') {
        (**(code **)(*param_3 + 0xa8))();
      }
      local_24 = local_24 + 0xc;
      local_18 = local_18 + 1;
    } while (local_18 < (int)(_DAT_0066580c & 0xffff));
  }
  return;
}


