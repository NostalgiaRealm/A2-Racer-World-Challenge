
/* ==== FUN_005836c0 @ 005836c0 ==== 
 * signature: undefined FUN_005836c0(void)
 * body: 005836c0-005837a9
 */

ushort __thiscall FUN_005836c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_0058fce0(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_1 + 0x1c);
    fVar2 = *(float *)(param_2 + 0x1c);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((fVar1 == fVar2) != 0) {
      fVar1 = *(float *)(param_1 + 0x20);
      fVar2 = *(float *)(param_2 + 0x20);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((fVar1 == fVar2) != 0) {
        fVar1 = *(float *)(param_1 + 0x24);
        fVar2 = *(float *)(param_2 + 0x24);
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if ((fVar1 == fVar2) != 0) {
          fVar1 = *(float *)(param_1 + 0x28);
          fVar2 = *(float *)(param_2 + 0x28);
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if ((fVar1 == fVar2) != 0) {
            fVar1 = *(float *)(param_1 + 0x2c);
            fVar2 = *(float *)(param_2 + 0x2c);
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if ((fVar1 == fVar2) != 0) {
              fVar1 = *(float *)(param_1 + 0x30);
              fVar2 = *(float *)(param_2 + 0x30);
              uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                      (ushort)(fVar1 == fVar2) << 0xe;
              if ((fVar1 == fVar2) != 0) {
                fVar1 = *(float *)(param_1 + 0x34);
                fVar2 = *(float *)(param_2 + 0x34);
                uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe;
                if ((fVar1 == fVar2) != 0) {
                  fVar1 = *(float *)(param_1 + 0x38);
                  fVar2 = *(float *)(param_2 + 0x38);
                  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe;
                  if ((fVar1 == fVar2) != 0) {
                    fVar1 = *(float *)(param_1 + 0x3c);
                    fVar2 = *(float *)(param_2 + 0x3c);
                    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe;
                    if ((fVar1 == fVar2) != 0) {
                      fVar1 = *(float *)(param_1 + 0x40);
                      fVar2 = *(float *)(param_2 + 0x40);
                      uVar3 = (ushort)(fVar1 < fVar2) << 8 |
                              (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                              (ushort)(fVar1 == fVar2) << 0xe;
                      if ((fVar1 == fVar2) != 0) {
                        fVar1 = *(float *)(param_1 + 0x44);
                        fVar2 = *(float *)(param_2 + 0x44);
                        uVar3 = (ushort)(fVar1 < fVar2) << 8 |
                                (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                (ushort)(fVar1 == fVar2) << 0xe;
                        if ((fVar1 == fVar2) != 0) {
                          fVar1 = *(float *)(param_1 + 0x48);
                          fVar2 = *(float *)(param_2 + 0x48);
                          uVar3 = (ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                  (ushort)(fVar1 == fVar2) << 0xe;
                          if ((fVar1 == fVar2) != 0) {
                            fVar1 = *(float *)(param_1 + 0x4c);
                            fVar2 = *(float *)(param_2 + 0x4c);
                            uVar3 = (ushort)(fVar1 < fVar2) << 8 |
                                    (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                    (ushort)(fVar1 == fVar2) << 0xe;
                            if ((fVar1 == fVar2) != 0) {
                              fVar1 = *(float *)(param_1 + 0x50);
                              fVar2 = *(float *)(param_2 + 0x50);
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
        }
      }
    }
  }
  return uVar3 & 0xff00;
}


