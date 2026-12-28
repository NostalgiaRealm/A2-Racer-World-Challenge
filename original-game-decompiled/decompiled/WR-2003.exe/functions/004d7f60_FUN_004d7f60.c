
/* ==== FUN_004d7f60 @ 004d7f60 ==== 
 * signature: undefined FUN_004d7f60(void)
 * body: 004d7f60-004d82ff
 */

void __thiscall FUN_004d7f60(int param_1,float *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  int local_58;
  undefined4 *local_54;
  int *local_50;
  int local_4c;
  undefined1 local_24 [36];
  
  if (DAT_00644aa8 == -1) {
    uVar13 = 0;
    pcVar12 = s_EffectHullType_00645ebc;
    pcVar11 = s_General_0063a020;
    FUN_004825b0(s_General_0063a020,s_EffectHullType_00645ebc,0);
    FUN_00481f60();
    FUN_00479ef0(pcVar11);
    DAT_00644aa8 = FUN_0047b190(pcVar12,uVar13);
    if ((DAT_00644aa8 < 0) || (1 < DAT_00644aa8)) {
      DAT_00644aa8 = 0;
    }
  }
  if (DAT_00644aa8 == 1) {
    fVar1 = *param_2;
    cVar4 = '\x01';
    if (*(float *)(param_1 + 0xc) != -1.0) {
      if (*(float *)(param_1 + 0x10) == -1.0) {
        *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
        *(float *)(param_1 + 0x10) = fVar1 + *(float *)(param_1 + 0xc);
      }
      else if (fVar1 <= *(float *)(param_1 + 0x10)) {
        if (*(float *)(param_1 + 0xc) <= 0.0) {
          *(undefined4 *)(param_1 + 0x14) = 0;
        }
        else {
          *(float *)(param_1 + 0x14) =
               (*(float *)(param_1 + 0x10) - fVar1) / *(float *)(param_1 + 0xc);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 0;
        cVar4 = '\0';
      }
    }
    *(char *)(param_1 + 0x18) = cVar4;
    if (cVar4 == '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x40000000;
      *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x10) = 0xbf800000;
      *(undefined1 *)(param_1 + 0x18) = 1;
      bVar10 = *(char *)(param_1 + 0x1c) == '\0';
      *(bool *)(param_1 + 0x1c) = bVar10;
      iVar8 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
      iVar5 = 0;
      if (*(short *)(iVar8 + 0x1ac) != 0) {
        do {
          iVar7 = *(int *)(*(int *)(iVar8 + 0x1a8) + iVar5 * 4);
          if (bVar10) {
            *(undefined1 *)(iVar7 + 0xe4) = 0;
          }
          else {
            *(undefined1 *)(iVar7 + 0xe4) = 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(iVar8 + 0x1ac));
      }
      *(undefined1 *)(*(int *)(param_1 + 0x20) + 0xe4) = *(undefined1 *)(param_1 + 0x1c);
      iVar8 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
      local_50 = (int *)(iVar8 + 0x1a8);
      if (*(char *)(param_1 + 0x1c) == '\0') {
        FUN_0057b750();
        iVar8 = 0;
        if (*(short *)(param_1 + 0x28) != 0) {
          do {
            iVar5 = *(int *)(*(int *)(param_1 + 0x24) + iVar8 * 4);
            iVar7 = 0;
            if (*(short *)(iVar5 + 0x10) != 0) {
              do {
                FUN_0057b540(*(undefined4 *)(*(int *)(iVar5 + 0xc) + iVar7 * 4));
                iVar5 = *(int *)(*(int *)(param_1 + 0x24) + iVar8 * 4);
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)(uint)*(ushort *)(iVar5 + 0x10));
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x28));
        }
      }
      else {
        if (*(short *)(param_1 + 0x28) == 0) {
          local_58 = 0;
          if (*(short *)(iVar8 + 0x1ac) != 0) {
            do {
              iVar8 = *(int *)(*local_50 + local_58 * 4);
              local_4c = iVar8;
              puVar2 = (undefined4 *)FUN_00423d90(0x14);
              if (puVar2 == (undefined4 *)0x0) {
                puVar2 = (undefined4 *)0x0;
              }
              else {
                FUN_004012b0();
                FUN_004fbce0(iVar8);
                FUN_004dcef0();
                *puVar2 = &PTR_FUN_00619924;
              }
              for (piVar6 = (int *)(iVar8 + 0xf4); piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1])
              {
                local_54 = (undefined4 *)*piVar6;
                if (local_54 != (undefined4 *)0x0) {
                  local_54[1] = local_54[1] + 1;
                  if ((uint)*(ushort *)((int)puVar2 + 0x12) < *(ushort *)(puVar2 + 4) + 1) {
                    uVar13 = FUN_00558420(*(ushort *)(puVar2 + 4) + 1);
                    FUN_004af460(uVar13);
                  }
                  if (puVar2[3] + (uint)*(ushort *)(puVar2 + 4) * 4 != 0) {
                    FUN_0050fda0(&local_54);
                  }
                  *(short *)(puVar2 + 4) = *(short *)(puVar2 + 4) + 1;
                  if (local_54 != (undefined4 *)0x0) {
                    FUN_004019a0();
                  }
                }
              }
              if (puVar2 != (undefined4 *)0x0) {
                puVar2[1] = puVar2[1] + 1;
              }
              uVar3 = *(ushort *)(param_1 + 0x28) + 1;
              local_54 = puVar2;
              if (*(ushort *)(param_1 + 0x2a) < uVar3) {
                uVar13 = FUN_00558420(uVar3);
                FUN_004b7160(uVar13);
              }
              if (*(int *)(param_1 + 0x24) + (uint)*(ushort *)(param_1 + 0x28) * 4 != 0) {
                FUN_0050fda0(&local_54);
              }
              *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
              if (local_54 != (undefined4 *)0x0) {
                FUN_00401e50();
              }
              FUN_0057b750();
              local_58 = local_58 + 1;
            } while (local_58 < (int)(uint)*(ushort *)(local_50 + 1));
          }
        }
        else {
          iVar5 = 0;
          if (*(short *)(iVar8 + 0x1ac) != 0) {
            do {
              FUN_0057b750();
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)(uint)*(ushort *)(iVar8 + 0x1ac));
          }
        }
        FUN_0057b540(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2c) + 8) + 0x11c));
      }
      FUN_0056c5a0();
    }
    if (*(char *)(param_1 + 0x1c) != '\0') {
      FUN_005b4d90(*(float *)(param_1 + 0x14) * param_2[1] * 10.0);
      iVar8 = *(int *)(param_1 + 0x20);
      puVar2 = (undefined4 *)FUN_005b4ea0(local_24,iVar8 + 0x2c);
      puVar9 = (undefined4 *)(iVar8 + 0x2c);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar9 = puVar9 + 1;
      }
      (**(code **)(**(int **)(param_1 + 0x20) + 0x60))(0xbf800000,1);
    }
  }
  return;
}


