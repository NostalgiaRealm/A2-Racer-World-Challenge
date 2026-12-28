
/* ==== FUN_004e6e10 @ 004e6e10 ==== 
 * signature: undefined FUN_004e6e10(void)
 * body: 004e6e10-004e70ec
 */

void __thiscall FUN_004e6e10(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  float *pfVar5;
  undefined4 in_EAX;
  undefined3 uVar8;
  float fVar6;
  uint uVar7;
  ushort uVar9;
  
  pfVar5 = param_2;
  iVar3 = param_1[0x29];
  if (iVar3 == 3) {
    return;
  }
  if (*(char *)((int)param_1 + 0xa3) == '\0') {
    return;
  }
  fVar1 = *param_2;
  fVar2 = (float)param_1[0x33];
  fVar6 = (float)CONCAT22((short)((uint)in_EAX >> 0x10),
                          (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
  if (fVar1 == fVar2) {
    return;
  }
  param_1[0x33] = (int)*param_2;
  param_2 = (float *)0x3f800000;
  if ((short)param_1[0x27] != 0) {
    fVar6 = *(float *)(*(int *)param_1[0x26] + 0xc);
    param_2 = (float *)fVar6;
  }
  fVar1 = pfVar5[1];
  uVar8 = (undefined3)((uint)fVar6 >> 8);
  if (iVar3 == 2) {
    fVar6 = (float)CONCAT31(uVar8,*(char *)((int)param_1 + 0xa1));
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      fVar1 = fVar1 * (float)param_1[0x2c];
      goto LAB_004e6eb2;
    }
  }
  else {
    if (iVar3 == 0) {
      fVar6 = (float)CONCAT31(uVar8,*(char *)((int)param_1 + 0xa2));
      if (*(char *)((int)param_1 + 0xa2) == '\0') goto LAB_004e6fea;
      fVar1 = (1.0 - (float)param_1[0x2c]) * fVar1;
    }
LAB_004e6eb2:
    fVar6 = (float)CONCAT22((short)((uint)fVar6 >> 0x10),
                            (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 >= 0.0 && (fVar1 == 0.0) == 0) {
      iVar3 = param_1[0x34];
      if (iVar3 == 4) {
        uVar7 = 1;
        param_1[0x30] = (int)(fVar1 + (float)param_1[0x30]);
      }
      else {
        if (iVar3 == 0) {
          fVar2 = (float)param_1[0x30];
          param_1[0x30] = (int)(fVar1 + fVar2);
          fVar2 = (float)param_2 * (fVar1 + fVar2);
          fVar1 = (float)param_1[0x36];
          uVar9 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                  (ushort)(fVar2 == fVar1) << 0xe;
          uVar7 = (uint)uVar9;
          if (fVar2 < fVar1 == 0) {
            param_1[0x34] = 3;
            uVar7 = CONCAT31((uint3)(byte)(uVar9 >> 8),1);
            param_1[0x30] = (int)((float)param_1[0x36] / (float)param_2);
            goto LAB_004e6fee;
          }
        }
        else if (iVar3 == 1) {
          fVar2 = (float)param_1[0x30];
          param_1[0x30] = (int)(fVar2 - fVar1);
          fVar2 = (float)param_2 * (fVar2 - fVar1);
          fVar1 = (float)param_1[0x35];
          uVar9 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                  (ushort)(fVar2 == fVar1) << 0xe;
          uVar7 = (uint)uVar9;
          if (fVar2 < fVar1 != (fVar2 == fVar1)) {
            param_1[0x34] = 3;
            uVar7 = CONCAT31((uint3)(byte)(uVar9 >> 8),1);
            param_1[0x30] = (int)((float)param_1[0x35] / (float)param_2);
            goto LAB_004e6fee;
          }
        }
        else {
          uVar7 = iVar3 - 2;
          if (uVar7 == 0) {
            fVar2 = (float)param_1[0x36];
            fVar1 = fVar1 + (float)param_1[0x30];
            param_1[0x30] = (int)fVar1;
            fVar6 = (float)param_2 * fVar1;
            uVar7 = (uint)(ushort)((ushort)(fVar6 < fVar2) << 8 |
                                   (ushort)(NAN(fVar6) || NAN(fVar2)) << 10 |
                                  (ushort)(fVar6 == fVar2) << 0xe);
            if (fVar6 < fVar2 == 0) {
              do {
                fVar1 = fVar1 - ((float)param_1[0x36] - (float)param_1[0x35]) / (float)param_2;
                bVar4 = fVar1 * (float)param_2 < fVar2;
              } while (!bVar4);
              uVar7 = CONCAT31((uint3)bVar4,1);
              param_1[0x30] = (int)fVar1;
              goto LAB_004e6fee;
            }
          }
        }
        uVar7 = CONCAT31((int3)(uVar7 >> 8),1);
      }
      goto LAB_004e6fee;
    }
  }
LAB_004e6fea:
  uVar7 = (uint)fVar6 & 0xffffff00;
LAB_004e6fee:
  FUN_004e6bd0(param_1[0x30],*pfVar5,uVar7);
  if (param_1[0x29] == 1) {
    fVar1 = pfVar5[1];
    fVar2 = (float)param_1[0x32];
    param_1[0x32] = (int)(fVar1 + fVar2);
    if ((0.0 < (float)param_1[0x31]) && ((float)param_1[0x31] < fVar1 + fVar2)) {
      if (0.0 < (float)param_1[0x2e]) {
        param_1[0x29] = 2;
        param_1[0x2a] = param_1[0x2e];
        param_1[0x2b] = -0x40800000;
        param_1[0x2c] = 0x3f800000;
        *(undefined1 *)(param_1 + 0x2d) = 1;
        return;
      }
      param_1[0x29] = 3;
      param_1[0x2a] = -0x40800000;
      param_1[0x2b] = -0x40800000;
      param_1[0x2c] = 0x3f800000;
      *(undefined1 *)(param_1 + 0x2d) = 1;
      if ((char)param_1[0x22] != '\0') {
        *(undefined1 *)(param_1 + 0x22) = 0;
        (**(code **)(*param_1 + 0x44))();
        return;
      }
    }
  }
  return;
}


