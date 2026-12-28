
/* ==== FUN_00582d40 @ 00582d40 ==== 
 * signature: undefined FUN_00582d40(void)
 * body: 00582d40-00582e16
 */

uint __thiscall FUN_00582d40(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  
  uVar4 = FUN_00586b70(param_2);
  if ((((char)uVar4 == '\0') ||
      (uVar4 = *(uint *)(param_1 + 0x118), uVar4 != *(uint *)(param_2 + 0x118))) ||
     (((byte)((byte)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8) ^
             (byte)((ushort)*(undefined2 *)(param_1 + 0x14) >> 8)) >> 2 & 1) != 0)) {
    return uVar4 & 0xffffff00;
  }
  fVar1 = *(float *)(param_1 + 0x140);
  fVar2 = *(float *)(param_2 + 0x140);
  uVar5 = (undefined2)(uVar4 >> 0x10);
  uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  if ((fVar1 == fVar2) != 0) {
    fVar1 = *(float *)(param_1 + 0x144);
    fVar2 = *(float *)(param_2 + 0x144);
    uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if ((fVar1 == fVar2) != 0) {
      fVar1 = *(float *)(param_1 + 0x148);
      fVar2 = *(float *)(param_2 + 0x148);
      uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 == fVar2) != 0) {
        uVar3 = *(uint *)(param_1 + 0x15c);
        if (uVar3 != *(uint *)(param_2 + 0x15c)) {
          return uVar4;
        }
        pfVar6 = *(float **)(param_1 + 0x158);
        uVar7 = 0;
        if (uVar3 != 0) {
          iVar8 = *(int *)(param_2 + 0x158) - (int)pfVar6;
          do {
            fVar1 = *pfVar6;
            fVar2 = *(float *)(iVar8 + (int)pfVar6);
            uVar5 = (undefined2)(uVar4 >> 0x10);
            if ((fVar1 == fVar2) == 0) {
              return CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                                    (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                    (ushort)(fVar1 == fVar2) << 0xe);
            }
            fVar1 = pfVar6[1];
            fVar2 = *(float *)(iVar8 + 4 + (int)pfVar6);
            uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if ((fVar1 == fVar2) == 0) {
              return uVar4;
            }
            uVar7 = uVar7 + 1;
            pfVar6 = pfVar6 + 4;
          } while (uVar7 < uVar3);
        }
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
    }
  }
  return uVar4;
}


