
/* ==== FUN_0047ed50 @ 0047ed50 ==== 
 * signature: undefined FUN_0047ed50(void)
 * body: 0047ed50-0047ede7
 */

ushort __thiscall FUN_0047ed50(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  ushort uVar5;
  
  fVar2 = *(float *)(param_1 + 8) - param_3;
  fVar1 = *param_2;
  uVar5 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
          (ushort)(fVar2 == fVar1) << 0xe;
  if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
    fVar2 = *(float *)(param_1 + 0x10) - param_3;
    fVar1 = param_2[1];
    uVar5 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
            (ushort)(fVar2 == fVar1) << 0xe;
    if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
      fVar2 = param_3 + *(float *)(param_1 + 0xc);
      fVar1 = *param_2;
      uVar5 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
              (ushort)(fVar2 == fVar1) << 0xe;
      if (fVar2 >= fVar1) {
        fVar2 = param_3 + *(float *)(param_1 + 0x14);
        fVar1 = param_2[1];
        uVar5 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                (ushort)(fVar2 == fVar1) << 0xe;
        if (fVar2 >= fVar1) {
          iVar4 = 0;
          if (*(ushort *)(param_1 + 0x1c) != 0) {
            pfVar3 = *(float **)(param_1 + 0x18);
            param_3 = -param_3;
            do {
              fVar1 = (*param_2 * *pfVar3 + pfVar3[2] * param_2[2] + pfVar3[1] * param_2[1]) -
                      pfVar3[3];
              uVar5 = (ushort)(fVar1 < param_3) << 8 | (ushort)(NAN(fVar1) || NAN(param_3)) << 10 |
                      (ushort)(fVar1 == param_3) << 0xe;
              if (fVar1 < param_3 || (fVar1 == param_3) != 0) {
                return uVar5;
              }
              iVar4 = iVar4 + 1;
              pfVar3 = pfVar3 + 4;
            } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x1c));
          }
          return CONCAT11((char)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar5;
}


