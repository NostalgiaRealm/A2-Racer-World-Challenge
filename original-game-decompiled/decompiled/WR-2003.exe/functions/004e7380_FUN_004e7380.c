
/* ==== FUN_004e7380 @ 004e7380 ==== 
 * signature: undefined FUN_004e7380(void)
 * body: 004e7380-004e76f4;004e76f6-004e7e56
 */

void __thiscall FUN_004e7380(int param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  ushort uVar3;
  float fVar4;
  float *pfVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  float *pfVar11;
  byte bVar12;
  float *pfVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  float10 fVar17;
  float fStack_ac;
  int iStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 auStack_64 [2];
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_14;
  float fStack_10;
  float fStack_8;
  float fStack_4;
  
  fVar4 = param_2[1];
  uVar16 = 0;
  if (*(int **)(param_1 + 0x27c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x27c) + 4))(param_1,param_2);
  }
  if (0.0 <= *(float *)(param_1 + 0xf4)) {
    fVar2 = fVar4 + *(float *)(param_1 + 0xf4);
  }
  else {
    fVar2 = *param_2;
  }
  *(float *)(param_1 + 0xf4) = fVar2;
  if (*(char *)(param_1 + 0x1a9) != '\0') {
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x16c);
    *(float *)(param_1 + 0xf0) = *(float *)(param_1 + 0xf4) - fVar4;
    *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x170);
    *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x174);
    *(undefined1 *)(param_1 + 0x1a9) = 0;
  }
  if (*(char *)(param_1 + 0x1a8) == '\0') {
    fVar2 = *(float *)(param_1 + 0xf4);
    bVar6 = true;
    if (*(float *)(param_1 + 0xf8) != -1.0) {
      if (*(float *)(param_1 + 0xfc) == -1.0) {
        *(undefined4 *)(param_1 + 0x100) = 0x3f800000;
        *(float *)(param_1 + 0xfc) = fVar2 + *(float *)(param_1 + 0xf8);
      }
      else if (fVar2 <= *(float *)(param_1 + 0xfc)) {
        if (*(float *)(param_1 + 0xf8) <= 0.0) {
          *(undefined4 *)(param_1 + 0x100) = 0;
        }
        else {
          *(float *)(param_1 + 0x100) =
               (*(float *)(param_1 + 0xfc) - fVar2) / *(float *)(param_1 + 0xf8);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x100) = 0;
        bVar6 = false;
      }
    }
    *(bool *)(param_1 + 0x104) = bVar6;
    if (!bVar6) {
      *(undefined1 *)(param_1 + 0x1a8) = 1;
    }
  }
  iStack_a8 = FUN_004e71f0();
  fStack_ac = 0.0;
  if (iStack_a8 < 1) {
    fStack_90 = 0.0;
  }
  else {
    fStack_90 = 1.0 / (float)iStack_a8;
  }
  fStack_a4 = 0.0;
LAB_004e74fd:
  do {
    while( true ) {
      if (((int)(uint)*(ushort *)(param_1 + 0x274) <= (int)uVar16) && (iStack_a8 < 1)) {
        if ((*(char *)(param_1 + 0x1a8) != '\0') && (*(short *)(param_1 + 0x274) == 0)) {
          FUN_004e86c0(0);
          fStack_80 = *(float *)(param_1 + 0x110);
          fStack_9c = *(float *)(param_1 + 0x114);
          iVar15 = FUN_00559d5a();
          fStack_98 = (float)(iVar15 % 10000);
          *(float *)(param_1 + 0xf8) =
               (fStack_80 - fStack_9c) * (float)(int)fStack_98 * 0.0001 + fStack_9c;
          *(undefined4 *)(param_1 + 0xfc) = 0xbf800000;
          *(undefined4 *)(param_1 + 0x100) = 0x3f800000;
          *(undefined1 *)(param_1 + 0x104) = 1;
          *(undefined1 *)(param_1 + 0x1a8) = 0;
          *(undefined1 *)(param_1 + 0x1a9) = 1;
          *(undefined4 *)(param_1 + 0x24c) = 0;
          if (*(int *)(param_1 + 0x1c8) != 0) {
            FUN_004e88a0();
          }
        }
        fVar4 = 0.0;
        *(float *)(param_1 + 0x184) = *(float *)(param_1 + 0x16c);
        *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x170);
        *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x174);
        uVar16 = (uint)*(ushort *)(param_1 + 0x274);
        if (uVar16 != 0) {
          puVar14 = *(undefined4 **)(param_1 + 0x270);
          do {
            pfVar5 = (float *)*puVar14;
            fVar8 = *pfVar5 - *(float *)(param_1 + 0x16c);
            fVar7 = pfVar5[1] - *(float *)(param_1 + 0x170);
            fVar2 = pfVar5[2] - *(float *)(param_1 + 0x174);
            fVar2 = fVar8 * fVar8 + fVar7 * fVar7 + fVar2 * fVar2;
            if (fVar4 < fVar2) {
              fVar4 = fVar2;
            }
            puVar14 = puVar14 + 1;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        *(float *)(param_1 + 0x234) = SQRT(fVar4) + 10.0;
        return;
      }
      if (uVar16 == *(ushort *)(param_1 + 0x274)) break;
      pfVar5 = *(float **)(*(int *)(param_1 + 0x270) + uVar16 * 4);
      fStack_94 = *(float *)(param_1 + 0xf4);
      cVar9 = '\x01';
      if (pfVar5[0x10] != -1.0) {
        if (pfVar5[0x11] == -1.0) {
          pfVar5[0x12] = 1.0;
          pfVar5[0x11] = fStack_94 + pfVar5[0x10];
        }
        else if (fStack_94 <= pfVar5[0x11]) {
          if (pfVar5[0x10] <= 0.0) {
            pfVar5[0x12] = 0.0;
          }
          else {
            pfVar5[0x12] = (pfVar5[0x11] - fStack_94) / pfVar5[0x10];
          }
        }
        else {
          pfVar5[0x12] = 0.0;
          cVar9 = '\0';
        }
      }
      *(char *)(pfVar5 + 0x13) = cVar9;
      if (cVar9 == '\0') {
        if (iStack_a8 < 1) {
          fVar2 = *(float *)(*(int *)(param_1 + 0x270) + uVar16 * 4);
          FUN_0047b740(uVar16,1);
          iVar15 = *(int *)(param_1 + 0x50);
          fStack_a0 = fVar2;
          if (fVar2 != 0.0) {
            FUN_004b6b50(&fStack_a0);
            piVar1 = (int *)(iVar15 + 0x9c);
            *piVar1 = *piVar1 + -1;
          }
        }
        else {
          FUN_004e6140(pfVar5,fStack_a4);
          if (*(int *)(param_1 + 0xdc) == 0) goto LAB_004e76a3;
          fStack_ac = fStack_90 + fStack_ac;
          switch(*(int *)(param_1 + 0xdc)) {
          case 1:
            iStack_a8 = iStack_a8 + -1;
            uVar16 = uVar16 + 1;
            fStack_a4 = fStack_ac;
            break;
          case 2:
            goto switchD_004e756c_caseD_2;
          case 3:
            goto switchD_004e756c_caseD_3;
          default:
            goto switchD_004e756c_default;
          }
        }
      }
      else {
        if (*(int *)(param_1 + 0x200) != 0) {
          fVar2 = pfVar5[0x17] - fVar4;
          pfVar5[0x17] = fVar2;
          if (fVar2 < 0.0) {
            pfVar5[0x17] = fVar2 + pfVar5[0x18];
            iVar15 = *(int *)(param_1 + 0x200);
            if (iVar15 == 1) {
              uVar3 = *(ushort *)(param_1 + 0x1d8);
              iVar15 = uVar3 - 1;
              if (iVar15 < 1) {
                if (iVar15 < 0) {
                  iVar10 = FUN_00559d5a();
                  *(char *)((int)pfVar5 + 0x6d) = (char)(iVar10 % (1 - iVar15)) + (char)iVar15;
                }
                else {
                  *(undefined1 *)((int)pfVar5 + 0x6d) = 0;
                }
              }
              else {
                iVar15 = FUN_00559d5a();
                *(char *)((int)pfVar5 + 0x6d) = (char)(iVar15 % (int)(uint)uVar3);
              }
            }
            else if ((iVar15 == 2) || (iVar15 != 3)) {
              if (*(char *)((int)pfVar5 + 0x6e) == '\0') {
                cVar9 = *(char *)((int)pfVar5 + 0x6d);
                if (cVar9 != '\0') goto LAB_004e7766;
                *(char *)((int)pfVar5 + 0x6d) = *(char *)(param_1 + 0x1d8) + -1;
              }
              else {
                bVar12 = *(char *)((int)pfVar5 + 0x6d) + 1;
                *(byte *)((int)pfVar5 + 0x6d) = bVar12;
                if ((ushort)bVar12 == *(ushort *)(param_1 + 0x1d8)) {
                  *(undefined1 *)((int)pfVar5 + 0x6d) = 0;
                }
              }
            }
            else if (*(char *)((int)pfVar5 + 0x6e) == '\0') {
              cVar9 = *(char *)((int)pfVar5 + 0x6d);
              if (cVar9 == '\0') {
                *(undefined1 *)((int)pfVar5 + 0x6d) = 1;
                *(undefined1 *)((int)pfVar5 + 0x6e) = 1;
              }
              else {
LAB_004e7766:
                *(char *)((int)pfVar5 + 0x6d) = cVar9 + -1;
              }
            }
            else {
              bVar12 = *(char *)((int)pfVar5 + 0x6d) + 1;
              *(byte *)((int)pfVar5 + 0x6d) = bVar12;
              if ((ushort)bVar12 == *(ushort *)(param_1 + 0x1d8)) {
                *(char *)((int)pfVar5 + 0x6d) = *(char *)(param_1 + 0x1d8) + -2;
                *(undefined1 *)((int)pfVar5 + 0x6e) = 0;
              }
            }
          }
        }
        iVar15 = (uint)*(byte *)((int)pfVar5 + 0x6d) * 0x10;
        pfVar11 = (float *)(*(int *)(param_1 + 0x1d4) + iVar15);
        pfVar13 = (float *)(*(int *)(param_1 + 0x1dc) + iVar15);
        if (*(char *)(param_1 + 0x20c) == '\0') {
          pfVar5[0xc] = pfVar5[0x12] * *pfVar11 + (1.0 - pfVar5[0x12]) * *pfVar13;
          pfVar5[0xd] = pfVar11[1] * pfVar5[0x12] + (1.0 - pfVar5[0x12]) * pfVar13[1];
          pfVar5[0xe] = pfVar11[2] * pfVar5[0x12] + (1.0 - pfVar5[0x12]) * pfVar13[2];
          pfVar5[0xf] = pfVar11[3] * pfVar5[0x12] + (1.0 - pfVar5[0x12]) * pfVar13[3];
        }
        else {
          fVar2 = (pfVar5[0x18] - pfVar5[0x17]) / pfVar5[0x18];
          pfVar5[0xc] = (*pfVar13 - *pfVar11) * fVar2 + *pfVar11;
          pfVar5[0xd] = (pfVar13[1] - pfVar11[1]) * fVar2 + pfVar11[1];
          pfVar5[0xe] = (pfVar13[2] - pfVar11[2]) * fVar2 + pfVar11[2];
          pfVar5[0xf] = (pfVar13[3] - pfVar11[3]) * fVar2 + pfVar11[3];
        }
        if (*(int *)(param_1 + 0x1bc) == 0) {
          pfVar5[0x14] = (*(float *)(param_1 + 0x224) * pfVar5[0x12] +
                         (1.0 - pfVar5[0x12]) * *(float *)(param_1 + 0x228)) * pfVar5[0x15];
          pfVar5[5] = pfVar5[5] - fVar4 * *(float *)(param_1 + 0xe4);
          fVar2 = 1.0 - (1.0 - *(float *)(param_1 + 0x88)) * fVar4;
          pfVar5[3] = fVar2 * pfVar5[3];
          pfVar5[4] = fVar2 * pfVar5[4];
          pfVar5[5] = fVar2 * pfVar5[5];
          fStack_50 = fVar4 * pfVar5[4];
          fVar2 = fVar4 * pfVar5[5];
          *pfVar5 = fVar4 * pfVar5[3] + *pfVar5;
          pfVar5[1] = fStack_50 + pfVar5[1];
          fStack_4c = fVar2;
LAB_004e7b24:
          pfVar5[2] = fVar2 + pfVar5[2];
        }
        else if (*(int *)(param_1 + 0x1bc) == 1) {
          fVar2 = *(float *)(param_1 + 0x16c) - *(float *)(param_1 + 0x178);
          fStack_78 = *(float *)(param_1 + 0x170) - *(float *)(param_1 + 0x17c);
          fStack_74 = *(float *)(param_1 + 0x174) - *(float *)(param_1 + 0x180);
          fVar7 = SQRT(fVar2 * fVar2 + fStack_74 * fStack_74 + fStack_78 * fStack_78);
          if (fVar7 <= 1e-06) {
            fStack_78 = 0.0;
            fStack_74 = 0.0;
            fVar2 = 0.0;
          }
          else {
            fStack_a0 = 1.0 / fVar7;
            fVar2 = fVar2 * fStack_a0;
            fStack_78 = fStack_78 * fStack_a0;
            fStack_74 = fStack_74 * fStack_a0;
          }
          fStack_9c = *(float *)(param_1 + 0x1c0);
          fStack_44 = fStack_78 * fStack_9c;
          fStack_40 = fStack_74 * fStack_9c;
          fStack_5c = pfVar5[1] - *(float *)(param_1 + 0x17c);
          fStack_58 = pfVar5[2] - *(float *)(param_1 + 0x180);
          fStack_14 = fStack_5c - fStack_44;
          fStack_10 = fStack_58 - fStack_40;
          fStack_70 = ((*pfVar5 - *(float *)(param_1 + 0x178)) - fVar2 * fStack_9c) +
                      *(float *)(param_1 + 0x16c);
          fStack_6c = fStack_14 + *(float *)(param_1 + 0x170);
          fStack_68 = fStack_10 + *(float *)(param_1 + 0x174);
          *pfVar5 = fStack_70;
          pfVar5[1] = fStack_6c;
          pfVar5[2] = fStack_68;
          pfVar5[0x14] = (*(float *)(param_1 + 0x224) * pfVar5[0x12] +
                         (1.0 - pfVar5[0x12]) * *(float *)(param_1 + 0x228)) * pfVar5[0x15];
          pfVar5[5] = pfVar5[5] - fVar4 * *(float *)(param_1 + 0xe4);
          fVar2 = 1.0 - (1.0 - *(float *)(param_1 + 0x88)) * fVar4;
          pfVar5[3] = fVar2 * pfVar5[3];
          pfVar5[4] = fVar2 * pfVar5[4];
          pfVar5[5] = fVar2 * pfVar5[5];
          fStack_2c = fVar4 * pfVar5[4];
          fVar2 = fVar4 * pfVar5[5];
          *pfVar5 = fVar4 * pfVar5[3] + *pfVar5;
          pfVar5[1] = fStack_2c + pfVar5[1];
          fStack_28 = fVar2;
          goto LAB_004e7b24;
        }
        if (pfVar5[0x1a] != 0.0) {
          pfVar5[0x19] = *(float *)(param_1 + 0x3bc) * *(float *)(param_1 + 500) * pfVar5[0x1a] *
                         fVar4 + pfVar5[0x19];
        }
        if (((*(int *)(param_1 + 0xe8) == 1) && (pfVar5[5] < 0.0)) &&
           (pfVar5[2] - pfVar5[0x14] < *(float *)(param_1 + 0xec) - *(float *)(param_1 + 0x174))) {
          pfVar5[5] = -pfVar5[5];
          fVar2 = *(float *)(param_1 + 0xa8);
          pfVar5[3] = fVar2 * pfVar5[3];
          pfVar5[4] = fVar2 * pfVar5[4];
          pfVar5[5] = fVar2 * pfVar5[5];
          fVar2 = (*(float *)(param_1 + 0xec) - *(float *)(param_1 + 0x174)) -
                  (pfVar5[2] - pfVar5[0x14]);
          pfVar5[2] = fVar2 + fVar2 + pfVar5[2];
        }
        if (*(char *)(param_1 + 0xb8) != '\0') {
          fStack_8c = pfVar5[3];
          fStack_88 = pfVar5[4];
          fStack_84 = pfVar5[5];
          fStack_98 = fStack_8c * 0.25;
          fStack_80 = pfVar5[0x12];
          iVar15 = FUN_00559d5a();
          fStack_a0 = (float)(iVar15 % 10000);
          fVar17 = (float10)fsin(((float10)(int)fStack_a0 * (float10)0.00015 + (float10)2.0) *
                                 (float10)fStack_80 * (float10)3.1415927);
          fStack_3c = (float)(fVar17 * (float10)fStack_84);
          fStack_38 = (float)((float10)fStack_88 * fVar17);
          fStack_24 = fStack_3c * fVar4;
          fStack_20 = fStack_38 * fVar4;
          *pfVar5 = fStack_24 + *pfVar5;
          pfVar5[1] = fStack_20 + pfVar5[1];
          pfVar5[2] = (float)(fVar17 * (float10)fStack_98 * (float10)fVar4 + (float10)pfVar5[2]);
        }
        if (*(float *)(param_1 + 0x1a4) < (1.0 - pfVar5[0x12]) * pfVar5[0x10]) {
          pfVar5[0xb] = pfVar5[0xb] - fVar4 * *(float *)(param_1 + 0xe4);
          fStack_8 = fVar4 * pfVar5[10];
          fStack_4 = fVar4 * pfVar5[0xb];
          pfVar5[6] = fVar4 * pfVar5[9] + pfVar5[6];
          pfVar5[7] = fStack_8 + pfVar5[7];
          pfVar5[8] = fStack_4 + pfVar5[8];
        }
        uVar16 = uVar16 + 1;
      }
    }
    auStack_64[0] = FUN_004e5410();
    FUN_004e6140(auStack_64[0],fStack_a4);
    FUN_004b6b50(auStack_64);
    if (*(int *)(param_1 + 0xdc) != 0) {
      fStack_ac = fStack_90 + fStack_ac;
      switch(*(int *)(param_1 + 0xdc)) {
      case 1:
        iStack_a8 = iStack_a8 + -1;
        uVar16 = uVar16 + 1;
        fStack_a4 = fStack_ac;
        break;
      case 2:
switchD_004e756c_caseD_2:
        fStack_a4 = fStack_ac * fStack_ac;
        iStack_a8 = iStack_a8 + -1;
        uVar16 = uVar16 + 1;
        break;
      case 3:
switchD_004e756c_caseD_3:
        iStack_a8 = iStack_a8 + -1;
        uVar16 = uVar16 + 1;
        fStack_a4 = fStack_ac * fStack_ac * fStack_ac;
        break;
      default:
switchD_004e756c_default:
        fStack_a4 = 0.0;
        goto LAB_004e76a3;
      }
      goto LAB_004e74fd;
    }
LAB_004e76a3:
    iStack_a8 = iStack_a8 + -1;
    uVar16 = uVar16 + 1;
  } while( true );
}


