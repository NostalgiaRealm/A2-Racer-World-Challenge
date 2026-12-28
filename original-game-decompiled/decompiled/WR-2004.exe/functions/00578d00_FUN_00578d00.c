
/* ==== FUN_00578d00 @ 00578d00 ==== 
 * signature: undefined FUN_00578d00(void)
 * body: 00578d00-00578d72
 */

ushort __thiscall FUN_00578d00(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  
  uVar4 = FUN_00589070(param_2);
  if ((char)uVar4 != '\0') {
    bVar6 = (byte)*(undefined2 *)(param_1 + 0x14);
    bVar5 = (byte)*(undefined2 *)(param_2 + 0x14);
    bVar3 = (bVar5 ^ bVar6) >> 1;
    uVar4 = CONCAT11((char)(uVar4 >> 8),bVar3);
    if ((bVar3 & 1) == 0) {
      fVar1 = *(float *)(param_1 + 0x18);
      fVar2 = *(float *)(param_2 + 0x18);
      uVar4 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((fVar1 == fVar2) && (((bVar5 ^ bVar6) & 0x18) == 0)) {
        fVar1 = *(float *)(param_1 + 0x1c);
        fVar2 = *(float *)(param_2 + 0x1c);
        uVar4 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if (fVar1 == fVar2) {
          fVar1 = *(float *)(param_1 + 0x20);
          fVar2 = *(float *)(param_2 + 0x20);
          uVar4 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if (fVar1 == fVar2) {
            fVar1 = *(float *)(param_1 + 0x24);
            fVar2 = *(float *)(param_2 + 0x24);
            uVar4 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if (fVar1 == fVar2) {
              return CONCAT11((char)(uVar4 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar4 & 0xff00;
}


