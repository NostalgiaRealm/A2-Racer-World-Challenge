
/* ==== FUN_00480640 @ 00480640 ==== 
 * signature: undefined FUN_00480640(void)
 * body: 00480640-004807b0
 */

uint __thiscall FUN_00480640(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  char cVar3;
  uint in_EAX;
  uint uVar4;
  undefined4 uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_8;
  
  pfVar2 = param_2;
  iVar8 = 0;
  local_8 = 0;
  if (*(short *)(param_1 + 0x1c) != 0) {
    do {
      iVar9 = *(int *)(param_1 + 0x18) + iVar8;
      cVar3 = FUN_004807c0(pfVar2,iVar9,0x3d4ccccd);
      if (cVar3 != '\0') {
        param_2 = *(float **)(iVar9 + 0xc);
        in_EAX = FUN_00480810(pfVar2[3],param_2,0x3f8147ae);
        if ((char)in_EAX != '\0') goto LAB_004806f8;
        fVar1 = ABS(pfVar2[3] - *(float *)(iVar9 + 0xc));
        in_EAX = CONCAT22((short)(in_EAX >> 0x10),
                          (ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                          (ushort)(fVar1 == 1.0) << 0xe);
        if (fVar1 < 1.0) goto LAB_004806f8;
      }
      in_EAX = local_8 + 1;
      iVar8 = iVar8 + 0x10;
      local_8 = in_EAX;
    } while ((int)in_EAX < (int)(uint)*(ushort *)(param_1 + 0x1c));
  }
  pfVar6 = *(float **)(param_1 + 0x20);
  iVar8 = 0;
  if (*(ushort *)(param_1 + 0x24) != 0) {
    do {
      fVar1 = (*pfVar6 * *pfVar2 + pfVar6[1] * pfVar2[1]) - pfVar2[3];
      in_EAX = CONCAT22((short)(in_EAX >> 0x10),
                        (ushort)(fVar1 < -0.01) << 8 | (ushort)NAN(fVar1) << 10 |
                        (ushort)(fVar1 == -0.01) << 0xe);
      if (fVar1 < -0.01 || (fVar1 == -0.01) != 0) {
LAB_004806f8:
        return in_EAX & 0xffffff00;
      }
      iVar8 = iVar8 + 1;
      pfVar6 = pfVar6 + 3;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x24));
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x1c);
  if ((uint)*(ushort *)(param_1 + 0x1e) < uVar4 + 1) {
    uVar7 = uVar4;
    if (*(ushort *)(param_1 + 0x1c) < 2) {
      uVar7 = 1;
    }
    param_2 = (float *)(uVar7 + uVar4);
    if ((uint)DAT_0063fdc4 < uVar7 + uVar4) {
      param_2 = (float *)(uint)DAT_0063fdc4;
    }
    uVar5 = FUN_0048e120(&param_2);
    FUN_004fc720(*(int *)(param_1 + 0x18),
                 (uint)*(ushort *)(param_1 + 0x1c) * 0x10 + *(int *)(param_1 + 0x18),uVar5);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x1e) << 4);
    *(undefined4 *)(param_1 + 0x18) = uVar5;
    *(undefined2 *)(param_1 + 0x1e) = param_2._0_2_;
  }
  pfVar6 = (float *)((uint)*(ushort *)(param_1 + 0x1c) * 0x10 + *(int *)(param_1 + 0x18));
  if (pfVar6 != (float *)0x0) {
    *pfVar6 = *pfVar2;
    pfVar6[1] = pfVar2[1];
    pfVar6[2] = pfVar2[2];
    pfVar6[3] = pfVar2[3];
  }
  *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
  return CONCAT31((int3)((uint)pfVar6 >> 8),1);
}


