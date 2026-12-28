
/* ==== FUN_004f04f0 @ 004f04f0 ==== 
 * signature: undefined FUN_004f04f0(void)
 * body: 004f04f0-004f08e5
 */

void __thiscall FUN_004f04f0(int *param_1,int param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  byte bVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  float *pfStack_14;
  uint uStack_10;
  undefined4 *puStack_c;
  int local_8;
  int local_4;
  
  bVar5 = true;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar6 = (undefined4 *)param_1[0x2c];
  if (puVar6 != (undefined4 *)0x0) {
    piVar3 = puVar6 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar6 != (undefined4 *)0x0)) {
      (**(code **)*puVar6)(1);
    }
  }
  param_1[0x2c] = param_2;
  if (param_2 != 0) {
    local_4 = *(int *)(param_2 + 0xf4);
    local_8 = 0;
    if (0 < local_4) {
      do {
        piVar3 = *(int **)(*(int *)(param_1[0x2c] + 0xe8) + local_8 * 4);
        if (piVar3 != (int *)0x0) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00666ec8) {
              bVar4 = 1;
              goto LAB_004f0580;
            }
          }
          bVar4 = 0;
LAB_004f0580:
          puVar6 = (undefined4 *)(-(uint)bVar4 & (uint)piVar3);
          puStack_c = puVar6;
          if (puVar6 != (undefined4 *)0x0) {
            piVar3 = *(int **)(puVar6[0x3b] + 0x1c);
            uVar7 = (uint)*(ushort *)(puVar6[0x3b] + 8);
            if (uVar7 != 0) {
              if (bVar5) {
                param_1[0x29] = *piVar3;
                param_1[0x2a] = piVar3[1];
                param_1[0x2b] = piVar3[2];
                param_1[0x26] = *piVar3;
                param_1[0x27] = piVar3[1];
                param_1[0x28] = piVar3[2];
                bVar5 = false;
              }
              pfStack_14 = (float *)FUN_00423d90(uVar7 * 0xc);
              if (pfStack_14 == (float *)0x0) {
                pfStack_14 = (float *)0x0;
              }
              else {
                uStack_10 = uVar7 - 1;
              }
              if (uVar7 != 0) {
                pfVar9 = (float *)(piVar3 + 2);
                pfVar11 = pfStack_14;
                uStack_10 = uVar7;
                do {
                  pfVar1 = pfVar9 + -2;
                  *pfVar11 = *pfVar1;
                  pfVar11[1] = pfVar9[-1];
                  pfVar11[2] = *pfVar9;
                  if ((float)param_1[0x26] <= *pfVar1) {
                    fVar2 = (float)param_1[0x26];
                  }
                  else {
                    fVar2 = *pfVar1;
                  }
                  param_1[0x26] = (int)fVar2;
                  if ((float)param_1[0x27] <= pfVar9[-1]) {
                    fVar2 = (float)param_1[0x27];
                  }
                  else {
                    fVar2 = pfVar9[-1];
                  }
                  param_1[0x27] = (int)fVar2;
                  if ((float)param_1[0x28] <= *pfVar9) {
                    fVar2 = (float)param_1[0x28];
                  }
                  else {
                    fVar2 = *pfVar9;
                  }
                  param_1[0x28] = (int)fVar2;
                  if (*pfVar1 <= (float)param_1[0x29]) {
                    fVar2 = (float)param_1[0x29];
                  }
                  else {
                    fVar2 = *pfVar1;
                  }
                  param_1[0x29] = (int)fVar2;
                  if (pfVar9[-1] <= (float)param_1[0x2a]) {
                    fVar2 = (float)param_1[0x2a];
                  }
                  else {
                    fVar2 = pfVar9[-1];
                  }
                  param_1[0x2a] = (int)fVar2;
                  if (*pfVar9 <= (float)param_1[0x2b]) {
                    fVar2 = (float)param_1[0x2b];
                  }
                  else {
                    fVar2 = *pfVar9;
                  }
                  pfVar11 = pfVar11 + 3;
                  pfVar9 = pfVar9 + 3;
                  uStack_10 = uStack_10 - 1;
                  param_1[0x2b] = (int)fVar2;
                } while (uStack_10 != 0);
                uStack_10 = 0;
                puVar6 = puStack_c;
              }
              puVar6[1] = puVar6[1] + 1;
              uVar7 = (uint)*(ushort *)(param_1 + 0x2e);
              puStack_c = puVar6;
              if ((uint)*(ushort *)((int)param_1 + 0xba) < uVar7 + 1) {
                uVar10 = uVar7;
                if (*(ushort *)(param_1 + 0x2e) < 2) {
                  uVar10 = 1;
                }
                uStack_10 = uVar10 + uVar7;
                if ((uint)DAT_0063fdc4 < uVar10 + uVar7) {
                  uStack_10 = (uint)DAT_0063fdc4;
                }
                iVar8 = FUN_004e3200(&uStack_10);
                FUN_004e3230(param_1[0x2d],param_1[0x2d] + (uint)*(ushort *)(param_1 + 0x2e) * 4,
                             iVar8);
                FUN_0047bb80(param_1[0x2d],(uint)*(ushort *)((int)param_1 + 0xba) << 2);
                param_1[0x2d] = iVar8;
                *(undefined2 *)((int)param_1 + 0xba) = (undefined2)uStack_10;
              }
              if (param_1[0x2d] + (uint)*(ushort *)(param_1 + 0x2e) * 4 != 0) {
                FUN_0050fda0(&puStack_c);
              }
              *(short *)(param_1 + 0x2e) = (short)param_1[0x2e] + 1;
              if (((puStack_c != (undefined4 *)0x0) &&
                  (iVar8 = puStack_c[1], puStack_c[1] = iVar8 + -1, iVar8 + -1 == 0)) &&
                 (puStack_c != (undefined4 *)0x0)) {
                (**(code **)*puStack_c)(1);
              }
              uVar7 = (uint)*(ushort *)(param_1 + 0x30);
              if ((uint)*(ushort *)((int)param_1 + 0xc2) < uVar7 + 1) {
                uVar10 = uVar7;
                if (*(ushort *)(param_1 + 0x30) < 2) {
                  uVar10 = 1;
                }
                puStack_c = (undefined4 *)(uVar10 + uVar7);
                if ((undefined4 *)(uint)DAT_0063fdc4 < (undefined4 *)(uVar10 + uVar7)) {
                  puStack_c = (undefined4 *)(uint)DAT_0063fdc4;
                }
                iVar8 = FUN_004e3200(&puStack_c);
                FUN_0054f320(param_1[0x2f],param_1[0x2f] + (uint)*(ushort *)(param_1 + 0x30) * 4,
                             iVar8);
                FUN_0047bb80(param_1[0x2f],(uint)*(ushort *)((int)param_1 + 0xc2) << 2);
                param_1[0x2f] = iVar8;
                *(undefined2 *)((int)param_1 + 0xc2) = puStack_c._0_2_;
              }
              puVar6 = (undefined4 *)(param_1[0x2f] + (uint)*(ushort *)(param_1 + 0x30) * 4);
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = pfStack_14;
              }
              *(short *)(param_1 + 0x30) = (short)param_1[0x30] + 1;
            }
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < local_4);
    }
  }
  (**(code **)(*param_1 + 0x58))(param_2,param_3);
  return;
}


