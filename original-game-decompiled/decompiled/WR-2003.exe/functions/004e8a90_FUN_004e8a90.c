
/* ==== FUN_004e8a90 @ 004e8a90 ==== 
 * signature: undefined FUN_004e8a90(void)
 * body: 004e8a90-004e8fc8
 */

uint __thiscall FUN_004e8a90(int param_1,int param_2,float param_3)

{
  int *piVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  undefined4 in_EAX;
  undefined3 uVar14;
  ushort uVar16;
  undefined2 uVar17;
  undefined2 extraout_var;
  uint3 uVar15;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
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
  
  fVar8 = param_3;
  uVar14 = (undefined3)((uint)in_EAX >> 8);
  uVar13 = CONCAT31(uVar14,*(char *)(param_1 + 200));
  if (((*(char *)(param_1 + 200) != '\0') && (1 < *(ushort *)(param_1 + 0x274))) &&
     (uVar13 = CONCAT31(uVar14,*(char *)(param_1 + 0x3b4)), *(char *)(param_1 + 0x3b4) != '\0')) {
    uVar16 = (ushort)((uint)in_EAX >> 0x10);
    uVar13 = (uint)uVar16 << 0x10;
    if (0.0 < *(float *)(param_1 + 0x21c)) {
      fVar3 = *(float *)((int)param_3 + 0x250);
      fVar4 = *(float *)(param_1 + 0x21c);
      uVar13 = CONCAT22(uVar16,(ushort)(fVar3 < fVar4) << 8 |
                               (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
                               (ushort)(fVar3 == fVar4) << 0xe);
      if (fVar3 < fVar4) goto LAB_004e8fbd;
    }
    uVar17 = (undefined2)(uVar13 >> 0x10);
    if (0.0 < *(float *)(param_1 + 0x214)) {
      FUN_0040e7d0(*(float *)((int)param_3 + 0x84) - *(float *)(param_2 + 0x1c),
                   *(float *)((int)param_3 + 0x88) - *(float *)(param_2 + 0x20),
                   *(float *)((int)param_3 + 0x8c) - *(float *)(param_2 + 0x24));
      fVar4 = *(float *)(param_2 + 0x28) + *(float *)(param_1 + 0x214);
      fVar3 = local_2c * local_2c + local_28 * local_28 + local_30 * local_30;
      fVar4 = fVar4 * fVar4;
      uVar15 = (uint3)(CONCAT22(extraout_var,
                                (ushort)(fVar4 < fVar3) << 8 |
                                (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                                (ushort)(fVar4 == fVar3) << 0xe) >> 8);
      if (fVar4 < fVar3) {
        *(undefined1 *)(param_1 + 0x220) = 0;
        return (uint)uVar15 << 8;
      }
      uVar17 = extraout_var;
      if (*(char *)(param_1 + 0x220) == '\0') {
        *(undefined1 *)(param_1 + 0x220) = 1;
        return (uint)uVar15 << 8;
      }
    }
    if (0.0 < *(float *)(param_1 + 0x218)) {
      fVar3 = *(float *)((int)fVar8 + 0x84) - *(float *)(param_2 + 0x1c);
      fVar7 = *(float *)((int)fVar8 + 0x88) - *(float *)(param_2 + 0x20);
      param_3 = *(float *)((int)fVar8 + 0x8c) - *(float *)(param_2 + 0x24);
      fVar4 = *(float *)(param_1 + 0x218) * 10.0 + *(float *)(param_2 + 0x28);
      fVar3 = param_3 * param_3 + fVar7 * fVar7 + fVar3 * fVar3;
      fVar4 = fVar4 * fVar4;
      uVar13 = CONCAT22(uVar17,(ushort)(fVar4 < fVar3) << 8 |
                               (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                               (ushort)(fVar4 == fVar3) << 0xe);
      if (fVar4 < fVar3) goto LAB_004e8fbd;
    }
    *(undefined4 *)(param_1 + 0x210) = **(undefined4 **)(*(int *)(param_1 + 0x28) + 0x50);
    iVar5 = *(int *)(*(int *)(param_1 + 0x28) + 0x48);
    if (*(int *)(param_1 + 0x254) != iVar5) {
      *(int *)(param_1 + 0x254) = iVar5;
      *(undefined4 *)(param_1 + 0x260) = 0;
    }
    if ((int)(uint)*(ushort *)(param_1 + 0x25c) <= *(int *)(param_1 + 0x260)) {
      iVar5 = *(int *)(param_1 + 0x50);
      param_3 = (float)FUN_004e56f0(*(undefined4 *)(param_1 + 0x268));
      iVar9 = FUN_0048a460(param_1 + 0x1b0);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      FUN_00474b20();
      iVar10 = FUN_004e5240(iVar9);
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      FUN_0041b6b0(iVar10);
      piVar1 = (int *)(iVar5 + 0x54);
      if (*(int *)(iVar5 + 0x54) == 0) {
        iVar10 = FUN_0047bb40(0x20);
        if (iVar10 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = FUN_004e8ff0();
        }
        FUN_004e1fd0(uVar11);
        *(undefined4 *)(*piVar1 + 0x1c) = 0;
        *(undefined4 *)(*piVar1 + 0x18) = 1;
      }
      iVar10 = *piVar1;
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      FUN_0041b6b0(iVar10);
      if (*(int *)(iVar5 + 0x50) == 0) {
        iVar10 = FUN_0047bb40(0x1c);
        if (iVar10 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = FUN_004e9020();
        }
        FUN_004e1fd0(uVar11);
        FUN_00407c60(0,1);
        FUN_00407c60(1,0);
      }
      iVar10 = *(int *)(iVar5 + 0x50);
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      }
      FUN_0041b6b0(iVar10);
      uVar12 = FUN_004e50d0(*(undefined4 *)(param_1 + 0xa4));
      uVar11 = extraout_ECX;
      FUN_0041b670(uVar12);
      FUN_0041b6b0(uVar11);
      uVar11 = extraout_ECX_00;
      if (*(int *)(iVar5 + 0x68) == 0) {
        iVar10 = FUN_0047bb40(0x1c);
        if (iVar10 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = FUN_004e8fd0();
        }
        FUN_004e1fd0(uVar11);
        FUN_004ca660(0);
        FUN_004ca690(0);
        uVar11 = extraout_ECX_01;
      }
      FUN_0041b670(*(undefined4 *)(iVar5 + 0x68));
      FUN_0041b6b0(uVar11);
      FUN_0056c210();
      FUN_0056c5a0();
      FUN_004e6930(param_3);
      FUN_004b6b50(&param_3);
      if (iVar9 != 0) {
        FUN_004019a0();
      }
    }
    iVar5 = *(int *)(*(int *)(param_1 + 600) + *(int *)(param_1 + 0x260) * 4);
    uVar16 = *(ushort *)(param_1 + 0x25c);
    iVar9 = 0;
    if (uVar16 != 0) {
      do {
        puVar2 = (ushort *)(*(int *)(*(int *)(param_1 + 600) + iVar9 * 4) + 0x14);
        *puVar2 = *puVar2 | 1;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)uVar16);
    }
    *(ushort *)(iVar5 + 0x14) = *(ushort *)(iVar5 + 0x14) & 0xfffe;
    if (((*(float *)(param_1 + 0xcc) == DAT_00666fb8) &&
        (*(float *)(param_1 + 0xd0) == DAT_00666fbc)) &&
       (*(float *)(param_1 + 0xd4) == DAT_00666fc0)) {
      local_24 = *(undefined4 *)((int)fVar8 + 0x134);
      local_18 = *(undefined4 *)((int)fVar8 + 0x138);
      local_c = *(undefined4 *)((int)fVar8 + 0x13c);
      local_20 = *(undefined4 *)((int)fVar8 + 0x14c);
      local_14 = *(undefined4 *)((int)fVar8 + 0x150);
      local_8 = *(undefined4 *)((int)fVar8 + 0x154);
      local_1c = *(undefined4 *)((int)fVar8 + 0x140);
      local_10 = *(undefined4 *)((int)fVar8 + 0x144);
      local_4 = *(undefined4 *)((int)fVar8 + 0x148);
      pfVar6 = (float *)**(undefined4 **)((int)fVar8 + 0x1bc);
      param_3 = 2.0;
      if (0.0 <= ((*pfVar6 * *(float *)(param_1 + 0x16c) +
                  *(float *)(param_1 + 0x170) * pfVar6[1] + *(float *)(param_1 + 0x174) * pfVar6[2])
                 - pfVar6[3]) - (*(float *)(param_1 + 0x234) + *(float *)(param_1 + 0x234))) {
        param_3 = -1.0;
      }
      uVar13 = FUN_004e69e0(iVar5,fVar8,param_3,&local_24);
      if ((int)uVar13 < 1) goto LAB_004e8fbd;
    }
    else {
      uVar13 = FUN_004e69e0(iVar5,fVar8,0xbf800000,param_1 + 0x148);
      if ((int)uVar13 < 1) {
        return uVar13 & 0xffffff00;
      }
    }
    param_3 = 0.0;
    FUN_0048c690(fVar8,&param_3);
    FUN_0056c690(fVar8);
    uVar13 = FUN_0048c730(fVar8,&param_3);
  }
LAB_004e8fbd:
  return uVar13 & 0xffffff00;
}


