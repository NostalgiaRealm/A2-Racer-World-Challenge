
/* ==== FUN_004d4000 @ 004d4000 ==== 
 * signature: undefined FUN_004d4000(void)
 * body: 004d4000-004d4395
 */

void __thiscall FUN_004d4000(int param_1,float *param_2)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 uVar15;
  int local_58;
  undefined4 *local_54;
  int *local_50;
  int local_4c;
  undefined1 local_24 [36];
  
  if (DAT_00636700 == -1) {
    uVar15 = 0;
    pcVar14 = s_EffectHullType_00637aa0;
    pcVar13 = s_General_0062bfa8;
    FUN_00480530(s_General_0062bfa8,s_EffectHullType_00637aa0,0);
    FUN_0047ff00();
    FUN_00477bd0(pcVar13);
    DAT_00636700 = FUN_00478e30(pcVar14,uVar15);
    if ((DAT_00636700 < 0) || (1 < DAT_00636700)) {
      DAT_00636700 = 0;
    }
  }
  if (DAT_00636700 != 1) {
    return;
  }
  fVar1 = *param_2;
  cVar6 = '\x01';
  if (*(float *)(param_1 + 0xc) != -1.0) {
    if (*(float *)(param_1 + 0x10) == -1.0) {
      *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
      *(float *)(param_1 + 0x10) = fVar1 + *(float *)(param_1 + 0xc);
    }
    else {
      if (fVar1 <= *(float *)(param_1 + 0x10)) {
        cVar2 = '\x01';
        if (0.0 < *(float *)(param_1 + 0xc)) {
          *(float *)(param_1 + 0x14) =
               (*(float *)(param_1 + 0x10) - fVar1) / *(float *)(param_1 + 0xc);
          goto LAB_004d40a2;
        }
      }
      else {
        cVar2 = '\0';
      }
      cVar6 = cVar2;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
LAB_004d40a2:
  *(char *)(param_1 + 0x18) = cVar6;
  if (cVar6 == '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x40000000;
    *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x10) = 0xbf800000;
    *(undefined1 *)(param_1 + 0x18) = 1;
    bVar12 = *(char *)(param_1 + 0x1c) == '\0';
    *(bool *)(param_1 + 0x1c) = bVar12;
    iVar10 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
    iVar7 = 0;
    if (*(short *)(iVar10 + 0x1ac) != 0) {
      do {
        iVar5 = *(int *)(*(int *)(iVar10 + 0x1a8) + iVar7 * 4);
        if (bVar12) {
          *(undefined1 *)(iVar5 + 0xe4) = 0;
        }
        else {
          *(undefined1 *)(iVar5 + 0xe4) = 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(iVar10 + 0x1ac));
    }
    *(undefined1 *)(*(int *)(param_1 + 0x20) + 0xe4) = *(undefined1 *)(param_1 + 0x1c);
    iVar10 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
    local_50 = (int *)(iVar10 + 0x1a8);
    if (*(char *)(param_1 + 0x1c) == '\0') {
      FUN_00575fa0();
      iVar10 = 0;
      if (*(short *)(param_1 + 0x28) != 0) {
        iVar7 = *(int *)(param_1 + 0x24);
        do {
          iVar5 = *(int *)(iVar7 + iVar10 * 4);
          iVar9 = 0;
          if (*(short *)(iVar5 + 0x10) != 0) {
            do {
              FUN_00575dc0(*(undefined4 *)(*(int *)(iVar5 + 0xc) + iVar9 * 4));
              iVar7 = *(int *)(param_1 + 0x24);
              iVar5 = *(int *)(iVar7 + iVar10 * 4);
              iVar9 = iVar9 + 1;
            } while (iVar9 < (int)(uint)*(ushort *)(iVar5 + 0x10));
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 0x28));
      }
    }
    else {
      if (*(short *)(param_1 + 0x28) == 0) {
        local_58 = 0;
        if (*(short *)(iVar10 + 0x1ac) != 0) {
          do {
            iVar10 = *(int *)(*local_50 + local_58 * 4);
            local_4c = iVar10;
            puVar3 = (undefined4 *)thunk_FUN_00479a60(0x14);
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              FUN_004012e0();
              FUN_004bf0d0(iVar10);
              FUN_004bdac0();
              *puVar3 = &PTR_FUN_0060d920;
            }
            for (piVar8 = (int *)(iVar10 + 0xf4); piVar8 != (int *)0x0; piVar8 = (int *)piVar8[1]) {
              local_54 = (undefined4 *)*piVar8;
              if (local_54 != (undefined4 *)0x0) {
                local_54[1] = local_54[1] + 1;
                if ((uint)*(ushort *)((int)puVar3 + 0x12) < *(ushort *)(puVar3 + 4) + 1) {
                  uVar15 = FUN_004bf5f0(*(ushort *)(puVar3 + 4) + 1);
                  FUN_004de710(uVar15);
                }
                if (puVar3[3] + (uint)*(ushort *)(puVar3 + 4) * 4 != 0) {
                  FUN_004bf620(&local_54);
                }
                *(short *)(puVar3 + 4) = *(short *)(puVar3 + 4) + 1;
                if (local_54 != (undefined4 *)0x0) {
                  FUN_00401960();
                }
              }
            }
            if (puVar3 != (undefined4 *)0x0) {
              puVar3[1] = puVar3[1] + 1;
            }
            uVar4 = *(ushort *)(param_1 + 0x28) + 1;
            local_54 = puVar3;
            if (*(ushort *)(param_1 + 0x2a) < uVar4) {
              uVar15 = FUN_004bf5f0(uVar4);
              FUN_004749e0(uVar15);
            }
            if (*(int *)(param_1 + 0x24) + (uint)*(ushort *)(param_1 + 0x28) * 4 != 0) {
              FUN_004bf620(&local_54);
            }
            *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
            if (local_54 != (undefined4 *)0x0) {
              FUN_00401e10();
            }
            FUN_00575fa0();
            local_58 = local_58 + 1;
          } while (local_58 < (int)(uint)*(ushort *)(local_50 + 1));
        }
      }
      else {
        iVar7 = 0;
        if (*(short *)(iVar10 + 0x1ac) != 0) {
          do {
            FUN_00575fa0();
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)(uint)*(ushort *)(iVar10 + 0x1ac));
        }
      }
      FUN_00575dc0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2c) + 8) + 0x11c));
    }
    FUN_00566ed0();
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    FUN_005ad240(*(float *)(param_1 + 0x14) * param_2[1] * 10.0);
    iVar10 = *(int *)(param_1 + 0x20);
    puVar3 = (undefined4 *)FUN_005ad420(local_24,iVar10 + 0x2c);
    puVar11 = (undefined4 *)(iVar10 + 0x2c);
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar11 = puVar11 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x60))(0xbf800000,1);
  }
  return;
}


