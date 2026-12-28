
/* ==== FUN_004e44f0 @ 004e44f0 ==== 
 * signature: undefined FUN_004e44f0(void)
 * body: 004e44f0-004e4a12
 */

uint __thiscall FUN_004e44f0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined4 in_EAX;
  undefined3 uVar15;
  ushort uVar17;
  undefined2 uVar18;
  undefined2 extraout_var;
  uint3 uVar16;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar9 = param_3;
  uVar15 = (undefined3)((uint)in_EAX >> 8);
  uVar14 = CONCAT31(uVar15,*(char *)(param_1 + 200));
  if (((*(char *)(param_1 + 200) != '\0') && (1 < *(ushort *)(param_1 + 0x274))) &&
     (uVar14 = CONCAT31(uVar15,*(char *)(param_1 + 0x3b4)), *(char *)(param_1 + 0x3b4) != '\0')) {
    uVar17 = (ushort)((uint)in_EAX >> 0x10);
    uVar14 = (uint)uVar17 << 0x10;
    if (0.0 < *(float *)(param_1 + 0x21c)) {
      fVar3 = *(float *)(param_3 + 0x250);
      fVar4 = *(float *)(param_1 + 0x21c);
      uVar14 = CONCAT22(uVar17,(ushort)(fVar3 < fVar4) << 8 |
                               (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
                               (ushort)(fVar3 == fVar4) << 0xe);
      if (fVar3 < fVar4) goto LAB_004e4a07;
    }
    uVar18 = (undefined2)(uVar14 >> 0x10);
    if (0.0 < *(float *)(param_1 + 0x214)) {
      FUN_004fa7b0(*(float *)(param_3 + 0x84) - *(float *)(param_2 + 0x1c),
                   *(float *)(param_3 + 0x88) - *(float *)(param_2 + 0x20),
                   *(float *)(param_3 + 0x8c) - *(float *)(param_2 + 0x24));
      fVar3 = *(float *)(param_2 + 0x28) + *(float *)(param_1 + 0x214);
      fVar4 = local_30 * local_30 + local_28 * local_28 + local_2c * local_2c;
      fVar3 = fVar3 * fVar3;
      uVar16 = (uint3)(CONCAT22(extraout_var,
                                (ushort)(fVar3 < fVar4) << 8 |
                                (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
                                (ushort)(fVar3 == fVar4) << 0xe) >> 8);
      if (fVar3 < fVar4) {
        *(undefined1 *)(param_1 + 0x220) = 0;
        return (uint)uVar16 << 8;
      }
      uVar18 = extraout_var;
      if (*(char *)(param_1 + 0x220) == '\0') {
        *(undefined1 *)(param_1 + 0x220) = 1;
        return (uint)uVar16 << 8;
      }
    }
    if (0.0 < *(float *)(param_1 + 0x218)) {
      fVar3 = *(float *)(iVar9 + 0x84) - *(float *)(param_2 + 0x1c);
      fVar8 = *(float *)(iVar9 + 0x88) - *(float *)(param_2 + 0x20);
      fVar7 = *(float *)(iVar9 + 0x8c) - *(float *)(param_2 + 0x24);
      fVar4 = *(float *)(param_1 + 0x218) * 10.0 + *(float *)(param_2 + 0x28);
      fVar3 = fVar3 * fVar3 + fVar8 * fVar8 + fVar7 * fVar7;
      fVar4 = fVar4 * fVar4;
      uVar14 = CONCAT22(uVar18,(ushort)(fVar4 < fVar3) << 8 |
                               (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                               (ushort)(fVar4 == fVar3) << 0xe);
      if (fVar4 < fVar3) goto LAB_004e4a07;
    }
    *(undefined4 *)(param_1 + 0x210) = **(undefined4 **)(*(int *)(param_1 + 0x28) + 0x50);
    iVar5 = *(int *)(*(int *)(param_1 + 0x28) + 0x48);
    if (*(int *)(param_1 + 0x254) != iVar5) {
      *(int *)(param_1 + 0x254) = iVar5;
      *(undefined4 *)(param_1 + 0x260) = 0;
    }
    if ((int)(uint)*(ushort *)(param_1 + 0x25c) <= *(int *)(param_1 + 0x260)) {
      iVar5 = *(int *)(param_1 + 0x50);
      param_3 = FUN_004e1220(*(undefined4 *)(param_1 + 0x268));
      iVar10 = FUN_004883f0(param_1 + 0x1b0);
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      FUN_00472b20();
      iVar11 = FUN_004e0d60(iVar10);
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      FUN_0041b0c0(iVar11);
      piVar1 = (int *)(iVar5 + 0x54);
      if (*(int *)(iVar5 + 0x54) == 0) {
        iVar11 = FUN_004799e0(0x20);
        if (iVar11 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = FUN_004e4a40();
        }
        FUN_004f72f0(uVar12);
        *(undefined4 *)(*piVar1 + 0x1c) = 0;
        *(undefined4 *)(*piVar1 + 0x18) = 1;
      }
      iVar11 = *piVar1;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      FUN_0041b0c0(iVar11);
      if (*(int *)(iVar5 + 0x50) == 0) {
        iVar11 = FUN_004799e0(0x1c);
        if (iVar11 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = FUN_004e4a70();
        }
        FUN_004f72f0(uVar12);
        FUN_0045e3b0(0,1);
        FUN_0045e3b0(1,0);
      }
      iVar11 = *(int *)(iVar5 + 0x50);
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      FUN_0041b0c0(iVar11);
      uVar13 = FUN_004e0bf0(*(undefined4 *)(param_1 + 0xa4));
      uVar12 = extraout_ECX;
      FUN_0041b5b0(uVar13);
      FUN_0041b0c0(uVar12);
      uVar12 = extraout_ECX_00;
      if (*(int *)(iVar5 + 0x68) == 0) {
        iVar11 = FUN_004799e0(0x1c);
        if (iVar11 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = FUN_004e4a20();
        }
        FUN_004f72f0(uVar12);
        FUN_004c6980(0);
        FUN_004c69b0(0);
        uVar12 = extraout_ECX_01;
      }
      FUN_0041b5b0(*(undefined4 *)(iVar5 + 0x68));
      FUN_0041b0c0(uVar12);
      FUN_00566b50();
      FUN_00566ed0();
      FUN_004e23f0(param_3);
      FUN_00495670(&param_3);
      if (iVar10 != 0) {
        FUN_00401960();
      }
    }
    uVar17 = *(ushort *)(param_1 + 0x25c);
    iVar5 = *(int *)(*(int *)(param_1 + 600) + *(int *)(param_1 + 0x260) * 4);
    iVar10 = 0;
    if (uVar17 != 0) {
      do {
        puVar2 = (ushort *)(*(int *)(*(int *)(param_1 + 600) + iVar10 * 4) + 0x14);
        *puVar2 = *puVar2 | 1;
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)(uint)uVar17);
    }
    *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) & 0xfe;
    if (((*(float *)(param_1 + 0xcc) == DAT_00658938) &&
        (*(float *)(param_1 + 0xd0) == DAT_0065893c)) &&
       (*(float *)(param_1 + 0xd4) == DAT_00658940)) {
      local_24 = *(undefined4 *)(iVar9 + 0x134);
      local_20 = *(undefined4 *)(iVar9 + 0x14c);
      local_1c = *(undefined4 *)(iVar9 + 0x140);
      pfVar6 = (float *)**(undefined4 **)(iVar9 + 0x1bc);
      local_18 = *(undefined4 *)(iVar9 + 0x138);
      local_c = *(undefined4 *)(iVar9 + 0x13c);
      local_14 = *(undefined4 *)(iVar9 + 0x150);
      local_8 = *(undefined4 *)(iVar9 + 0x154);
      local_10 = *(undefined4 *)(iVar9 + 0x144);
      local_4 = *(undefined4 *)(iVar9 + 0x148);
      param_3 = 0x40000000;
      if (0.0 <= ((*pfVar6 * *(float *)(param_1 + 0x16c) +
                  *(float *)(param_1 + 0x170) * pfVar6[1] + *(float *)(param_1 + 0x174) * pfVar6[2])
                 - pfVar6[3]) - (*(float *)(param_1 + 0x234) + *(float *)(param_1 + 0x234))) {
        param_3 = 0xbf800000;
      }
      uVar14 = FUN_004e24a0(iVar5,iVar9,param_3,&local_24);
      if ((int)uVar14 < 1) goto LAB_004e4a07;
    }
    else {
      uVar14 = FUN_004e24a0(iVar5,iVar9,0xbf800000,param_1 + 0x148);
      if ((int)uVar14 < 1) {
        return uVar14 & 0xffffff00;
      }
    }
    param_3 = 0;
    FUN_0048a4c0(iVar9,&param_3);
    FUN_00566fc0(iVar9);
    uVar14 = FUN_0048a560(iVar9,&param_3);
  }
LAB_004e4a07:
  return uVar14 & 0xffffff00;
}


