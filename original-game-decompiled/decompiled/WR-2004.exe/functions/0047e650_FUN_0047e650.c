
/* ==== FUN_0047e650 @ 0047e650 ==== 
 * signature: undefined FUN_0047e650(void)
 * body: 0047e650-0047e7db
 */

uint __thiscall FUN_0047e650(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint local_c;
  
  pfVar2 = param_2;
  uVar4 = 0;
  local_c = 0;
  if (*(short *)(param_1 + 0x1c) != 0) {
    param_2 = (float *)0x0;
    do {
      iVar8 = *(int *)(param_1 + 0x18) + (int)param_2;
      cVar3 = FUN_0047e7e0(pfVar2,iVar8,0x3d4ccccd);
      if (cVar3 != '\0') {
        uVar4 = FUN_0047e830(pfVar2[3],*(undefined4 *)(iVar8 + 0xc),0x3f8147ae);
        if ((char)uVar4 != '\0') goto LAB_0047e7d1;
        fVar1 = ABS(pfVar2[3] - *(float *)(iVar8 + 0xc));
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),
                         (ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 1.0) << 0xe);
        if (fVar1 < 1.0) goto LAB_0047e7d1;
      }
      uVar4 = local_c + 1;
      param_2 = (float *)((int)param_2 + 0x10);
      local_c = uVar4;
    } while ((int)uVar4 < (int)(uint)*(ushort *)(param_1 + 0x1c));
  }
  pfVar6 = *(float **)(param_1 + 0x20);
  iVar8 = 0;
  if (*(ushort *)(param_1 + 0x24) != 0) {
    do {
      fVar1 = (*pfVar6 * *pfVar2 + pfVar6[1] * pfVar2[1] + pfVar2[2] * 0.0) - pfVar2[3];
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),
                       (ushort)(fVar1 < -0.01) << 8 | (ushort)NAN(fVar1) << 10 |
                       (ushort)(fVar1 == -0.01) << 0xe);
      if (fVar1 < -0.01 || (fVar1 == -0.01) != 0) {
LAB_0047e7d1:
        return uVar4 & 0xffffff00;
      }
      iVar8 = iVar8 + 1;
      pfVar6 = pfVar6 + 3;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x24));
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x1c);
  if ((uint)*(ushort *)(param_1 + 0x1e) < uVar4 + 1) {
    uVar7 = uVar4;
    if (uVar4 < 2) {
      uVar7 = 1;
    }
    param_2 = (float *)(uVar4 + uVar7);
    if ((uint)DAT_00631b00 < uVar4 + uVar7) {
      param_2 = (float *)(uint)DAT_00631b00;
    }
    uVar5 = FUN_0048bf50(&param_2);
    FUN_0048bf80(*(int *)(param_1 + 0x18),
                 (uint)*(ushort *)(param_1 + 0x1c) * 0x10 + *(int *)(param_1 + 0x18),uVar5);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x1e) << 4);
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


