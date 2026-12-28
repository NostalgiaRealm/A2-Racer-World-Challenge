
/* ==== FUN_004bb5d0 @ 004bb5d0 ==== 
 * signature: undefined FUN_004bb5d0(void)
 * body: 004bb5d0-004bb830
 */

void FUN_004bb5d0(int param_1)

{
  int *piVar1;
  short *psVar2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char cStack_16;
  char cStack_15;
  int local_14;
  uint local_10;
  int local_c;
  undefined1 auStack_8 [8];
  
  FUN_0048bfe0(&local_c,param_1,s_General_0063a020,s_ExcludeFromColorMorph_00644468,&DAT_0063f830);
  cVar5 = FUN_004776b0();
  FUN_004780a0();
  if ((cVar5 == '\0') && (local_10 = 0, *(int *)(param_1 + 0xf0) != 0)) {
    do {
      uVar10 = local_10;
      piVar3 = *(int **)(*(int *)(param_1 + 0xe8) + local_10 * 4);
      if (piVar3 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00666f00) {
            FUN_004bb5d0(piVar3);
            goto LAB_004bb80e;
          }
        }
        puVar6 = (undefined4 *)(**(code **)(*piVar3 + 4))();
        iVar12 = local_14;
        for (; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00666ec8) {
            uVar4 = piVar3[0x3b];
            if ((uVar4 != 0) &&
               ((local_10 = uVar4, iVar11 = FUN_0047b7a0(&local_10,&cStack_16), cStack_16 == '\0' ||
                (iVar11 < 0)))) {
              iVar11 = FUN_00423d90(0x14);
              if (iVar11 == 0) {
                local_c = 0;
              }
              else {
                *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
                local_c = FUN_004bb480(uVar4);
              }
              if (local_c != 0) {
                *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
              }
              uVar9 = FUN_0047b7a0(&local_10,&cStack_15);
              if ((*(char *)(iVar12 + 0x14) == '\0') || (cStack_15 == '\0')) {
                FUN_004c3670(uVar9,1,&local_c);
              }
              FUN_004af240();
            }
            goto LAB_004bb80e;
          }
        }
        for (puVar7 = (undefined *)(**(code **)(*piVar3 + 4))(); puVar7 != (undefined *)0x0;
            puVar7 = *(undefined **)(puVar7 + 4)) {
          if (puVar7 == &DAT_006657a0) {
            iVar12 = 0;
            if ((short)piVar3[0x3a] != 0) {
              iVar11 = 0;
              do {
                iVar8 = *(int *)(iVar11 + 0x14 + piVar3[0x39]);
                if (iVar8 != 0) {
                  FUN_0041b670(iVar8);
                  iVar8 = FUN_00423d90(0x10);
                  if (iVar8 == 0) {
                    uVar9 = 0;
                  }
                  else {
                    uVar9 = FUN_004012c0();
                  }
                  FUN_0041b670(uVar9);
                  FUN_004bb040();
                  iVar8 = local_14;
                  piVar1 = (int *)(local_14 + 0x18);
                  uVar10 = *(ushort *)(local_14 + 0x1c) + 1;
                  if (*(ushort *)(local_14 + 0x1e) < uVar10) {
                    uVar9 = FUN_00558420(uVar10);
                    FUN_004c3020(uVar9);
                  }
                  if (*piVar1 + (uint)*(ushort *)(iVar8 + 0x1c) * 8 != 0) {
                    FUN_004c2a80(auStack_8);
                  }
                  psVar2 = (short *)(iVar8 + 0x1c);
                  *psVar2 = *psVar2 + 1;
                  FUN_004bb840();
                }
                iVar12 = iVar12 + 1;
                iVar11 = iVar11 + 0x18;
                uVar10 = local_10;
              } while (iVar12 < (int)(uint)*(ushort *)(piVar3 + 0x3a));
            }
            break;
          }
        }
      }
LAB_004bb80e:
      local_10 = uVar10 + 1;
    } while (local_10 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


