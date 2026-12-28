
/* ==== FUN_004ebce0 @ 004ebce0 ==== 
 * signature: undefined FUN_004ebce0(void)
 * body: 004ebce0-004ec09a
 */

void __thiscall FUN_004ebce0(int *param_1,int param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  byte bVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  uint uStack_14;
  undefined4 *puStack_10;
  int local_c;
  float *pfStack_8;
  int local_4;
  
  bVar5 = true;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar6 = (undefined4 *)param_1[0x2c];
  if (puVar6 != (undefined4 *)0x0) {
    piVar3 = puVar6 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*puVar6)(1);
    }
  }
  param_1[0x2c] = param_2;
  if (param_2 != 0) {
    local_4 = *(int *)(param_2 + 0xf4);
    local_c = 0;
    if (0 < local_4) {
      do {
        piVar3 = *(int **)(*(int *)(param_1[0x2c] + 0xe8) + local_c * 4);
        if (piVar3 != (int *)0x0) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_0065885c) {
              bVar4 = 1;
              goto LAB_004ebd6c;
            }
          }
          bVar4 = 0;
LAB_004ebd6c:
          puVar6 = (undefined4 *)(-(uint)bVar4 & (uint)piVar3);
          puStack_10 = puVar6;
          if (puVar6 != (undefined4 *)0x0) {
            uVar11 = (uint)*(ushort *)(puVar6[0x3b] + 8);
            piVar3 = *(int **)(puVar6[0x3b] + 0x1c);
            if (uVar11 != 0) {
              if (bVar5) {
                param_1[0x29] = *piVar3;
                param_1[0x2a] = piVar3[1];
                param_1[0x2b] = piVar3[2];
                param_1[0x26] = *piVar3;
                param_1[0x27] = piVar3[1];
                param_1[0x28] = piVar3[2];
                bVar5 = false;
              }
              pfStack_8 = (float *)thunk_FUN_00479a60(uVar11 * 0xc);
              if (uVar11 != 0) {
                pfVar8 = (float *)(piVar3 + 2);
                pfVar10 = pfStack_8;
                uStack_14 = uVar11;
                do {
                  pfVar1 = pfVar8 + -2;
                  *pfVar10 = *pfVar1;
                  pfVar10[1] = pfVar8[-1];
                  pfVar10[2] = *pfVar8;
                  if ((float)param_1[0x26] <= *pfVar1) {
                    fVar2 = (float)param_1[0x26];
                  }
                  else {
                    fVar2 = *pfVar1;
                  }
                  param_1[0x26] = (int)fVar2;
                  if ((float)param_1[0x27] <= pfVar8[-1]) {
                    fVar2 = (float)param_1[0x27];
                  }
                  else {
                    fVar2 = pfVar8[-1];
                  }
                  param_1[0x27] = (int)fVar2;
                  if ((float)param_1[0x28] <= *pfVar8) {
                    fVar2 = (float)param_1[0x28];
                  }
                  else {
                    fVar2 = *pfVar8;
                  }
                  param_1[0x28] = (int)fVar2;
                  if (*pfVar1 <= (float)param_1[0x29]) {
                    fVar2 = (float)param_1[0x29];
                  }
                  else {
                    fVar2 = *pfVar1;
                  }
                  param_1[0x29] = (int)fVar2;
                  if (pfVar8[-1] <= (float)param_1[0x2a]) {
                    fVar2 = (float)param_1[0x2a];
                  }
                  else {
                    fVar2 = pfVar8[-1];
                  }
                  param_1[0x2a] = (int)fVar2;
                  if (*pfVar8 <= (float)param_1[0x2b]) {
                    fVar2 = (float)param_1[0x2b];
                  }
                  else {
                    fVar2 = *pfVar8;
                  }
                  pfVar10 = pfVar10 + 3;
                  pfVar8 = pfVar8 + 3;
                  uStack_14 = uStack_14 - 1;
                  param_1[0x2b] = (int)fVar2;
                } while (uStack_14 != 0);
                uStack_14 = 0;
                puVar6 = puStack_10;
              }
              puVar6[1] = puVar6[1] + 1;
              uVar11 = (uint)*(ushort *)(param_1 + 0x2e);
              puStack_10 = puVar6;
              if ((uint)*(ushort *)((int)param_1 + 0xba) < uVar11 + 1) {
                uVar9 = uVar11;
                if (uVar11 < 2) {
                  uVar9 = 1;
                }
                uStack_14 = uVar11 + uVar9;
                if ((uint)DAT_00631b00 < uVar11 + uVar9) {
                  uStack_14 = (uint)DAT_00631b00;
                }
                iVar7 = FUN_0048be90(&uStack_14);
                FUN_004f7b20(param_1[0x2d],param_1[0x2d] + (uint)*(ushort *)(param_1 + 0x2e) * 4,
                             iVar7);
                FUN_00479a20(param_1[0x2d],(uint)*(ushort *)((int)param_1 + 0xba) << 2);
                param_1[0x2d] = iVar7;
                *(undefined2 *)((int)param_1 + 0xba) = (undefined2)uStack_14;
              }
              if (param_1[0x2d] + (uint)*(ushort *)(param_1 + 0x2e) * 4 != 0) {
                FUN_004bf620(&puStack_10);
              }
              *(short *)(param_1 + 0x2e) = (short)param_1[0x2e] + 1;
              if ((puStack_10 != (undefined4 *)0x0) &&
                 (iVar7 = puStack_10[1], puStack_10[1] = iVar7 + -1, iVar7 + -1 == 0)) {
                (**(code **)*puStack_10)(1);
              }
              uVar11 = (uint)*(ushort *)(param_1 + 0x30);
              if ((uint)*(ushort *)((int)param_1 + 0xc2) < uVar11 + 1) {
                uVar9 = uVar11;
                if (uVar11 < 2) {
                  uVar9 = 1;
                }
                puStack_10 = (undefined4 *)(uVar11 + uVar9);
                if ((undefined4 *)(uint)DAT_00631b00 < (undefined4 *)(uVar11 + uVar9)) {
                  puStack_10 = (undefined4 *)(uint)DAT_00631b00;
                }
                iVar7 = FUN_0048be90(&puStack_10);
                FUN_004796b0(param_1[0x2f],param_1[0x2f] + (uint)*(ushort *)(param_1 + 0x30) * 4,
                             iVar7);
                FUN_00479a20(param_1[0x2f],(uint)*(ushort *)((int)param_1 + 0xc2) << 2);
                param_1[0x2f] = iVar7;
                *(undefined2 *)((int)param_1 + 0xc2) = puStack_10._0_2_;
              }
              puVar6 = (undefined4 *)(param_1[0x2f] + (uint)*(ushort *)(param_1 + 0x30) * 4);
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = pfStack_8;
              }
              *(short *)(param_1 + 0x30) = (short)param_1[0x30] + 1;
            }
          }
        }
        local_c = local_c + 1;
      } while (local_c < local_4);
    }
  }
  (**(code **)(*param_1 + 0x58))(param_2,param_3);
  return;
}


