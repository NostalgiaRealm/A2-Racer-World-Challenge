
/* ==== FUN_0057ac30 @ 0057ac30 ==== 
 * signature: undefined FUN_0057ac30(void)
 * body: 0057ac30-0057ad1d
 */

ushort __thiscall FUN_0057ac30(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_0057b9d0(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_1 + 0x100);
    fVar2 = *(float *)(param_2 + 0x100);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((fVar1 == fVar2) != 0) {
      fVar1 = *(float *)(param_1 + 0x104);
      fVar2 = *(float *)(param_2 + 0x104);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((fVar1 == fVar2) != 0) {
        fVar1 = *(float *)(param_1 + 0x108);
        fVar2 = *(float *)(param_2 + 0x108);
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if ((fVar1 == fVar2) != 0) {
          fVar1 = *(float *)(param_1 + 0x10c);
          fVar2 = *(float *)(param_2 + 0x10c);
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if ((fVar1 == fVar2) != 0) {
            fVar1 = *(float *)(param_1 + 0x110);
            fVar2 = *(float *)(param_2 + 0x110);
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if ((fVar1 == fVar2) != 0) {
              fVar1 = *(float *)(param_1 + 0x114);
              fVar2 = *(float *)(param_2 + 0x114);
              uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                      (ushort)(fVar1 == fVar2) << 0xe;
              if ((fVar1 == fVar2) != 0) {
                fVar1 = *(float *)(param_1 + 0x118);
                fVar2 = *(float *)(param_2 + 0x118);
                uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe;
                if ((fVar1 == fVar2) != 0) {
                  fVar1 = *(float *)(param_1 + 0x11c);
                  fVar2 = *(float *)(param_2 + 0x11c);
                  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe;
                  if ((fVar1 == fVar2) != 0) {
                    fVar1 = *(float *)(param_1 + 0x120);
                    fVar2 = *(float *)(param_2 + 0x120);
                    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe;
                    if ((fVar1 == fVar2) != 0) {
                      fVar1 = *(float *)(param_1 + 0x124);
                      fVar2 = *(float *)(param_2 + 0x124);
                      uVar3 = (ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe;
                      if ((fVar1 == fVar2) != 0) {
                        return CONCAT11((char)(uVar3 >> 8),1);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xff00;
}


