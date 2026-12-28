
/* ==== FUN_005a1580 @ 005a1580 ==== 
 * signature: undefined FUN_005a1580(void)
 * body: 005a1580-005a16c4
 */

uint __thiscall FUN_005a1580(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar3 = FUN_0057b9d0(param_2);
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_005b4e10(param_1 + 0x100);
    if ((char)uVar3 != '\0') {
      fVar1 = *(float *)(param_2 + 0x124);
      fVar2 = *(float *)(param_1 + 0x124);
      uVar4 = (undefined2)(uVar3 >> 0x10);
      uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((fVar1 == fVar2) != 0) {
        fVar1 = *(float *)(param_2 + 0x128);
        fVar2 = *(float *)(param_1 + 0x128);
        uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((fVar1 == fVar2) != 0) {
          fVar1 = *(float *)(param_2 + 300);
          fVar2 = *(float *)(param_1 + 300);
          uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          if ((((((fVar1 == fVar2) != 0) && (*(int *)(param_2 + 0x164) == *(int *)(param_1 + 0x164))
                ) && (*(int *)(param_2 + 0x168) == *(int *)(param_1 + 0x168))) &&
              ((uVar3 = *(uint *)(param_2 + 0x16c), uVar3 == *(uint *)(param_1 + 0x16c) &&
               (*(int *)(param_2 + 0x170) == *(int *)(param_1 + 0x170))))) &&
             (*(char *)(param_2 + 0x174) == *(char *)(param_1 + 0x174))) {
            fVar1 = *(float *)(param_2 + 0x178);
            fVar2 = *(float *)(param_1 + 0x178);
            uVar4 = (undefined2)(uVar3 >> 0x10);
            uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if ((fVar1 == fVar2) != 0) {
              fVar1 = *(float *)(param_2 + 0x17c);
              fVar2 = *(float *)(param_1 + 0x17c);
              uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                     (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                     (ushort)(fVar1 == fVar2) << 0xe);
              if ((fVar1 == fVar2) != 0) {
                fVar1 = *(float *)(param_2 + 0x180);
                fVar2 = *(float *)(param_1 + 0x180);
                uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                       (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                       (ushort)(fVar1 == fVar2) << 0xe);
                if ((fVar1 == fVar2) != 0) {
                  fVar1 = *(float *)(param_2 + 0x184);
                  fVar2 = *(float *)(param_1 + 0x184);
                  uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                         (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                         (ushort)(fVar1 == fVar2) << 0xe);
                  if ((((fVar1 == fVar2) != 0) &&
                      (uVar3 = CONCAT22(uVar4,*(short *)(param_2 + 0x198)),
                      *(short *)(param_2 + 0x198) == *(short *)(param_1 + 0x198))) &&
                     (*(short *)(param_2 + 0x19a) == *(short *)(param_1 + 0x19a))) {
                    return CONCAT31((int3)(uVar3 >> 8),1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}


