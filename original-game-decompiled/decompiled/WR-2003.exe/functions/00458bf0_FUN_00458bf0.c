
/* ==== FUN_00458bf0 @ 00458bf0 ==== 
 * signature: undefined FUN_00458bf0(void)
 * body: 00458bf0-00458cd5
 */

ushort FUN_00458bf0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if ((fVar1 == fVar2) != 0) {
    fVar1 = param_1[2];
    fVar2 = param_2[2];
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((fVar1 == fVar2) != 0) {
      fVar1 = param_1[3];
      fVar2 = param_2[3];
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((fVar1 == fVar2) != 0) {
        fVar1 = param_1[4];
        fVar2 = param_2[4];
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if ((fVar1 == fVar2) != 0) {
          fVar1 = param_1[5];
          fVar2 = param_2[5];
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if ((fVar1 == fVar2) != 0) {
            if ((((((param_1[6] == param_2[6]) && (param_1[7] == param_2[7])) &&
                  (param_1[8] == param_2[8])) &&
                 ((param_1[9] == param_2[9] && (param_1[10] == param_2[10])))) &&
                ((param_1[0xb] == param_2[0xb] &&
                 ((param_1[0xc] == param_2[0xc] && (param_1[0xd] == param_2[0xd])))))) &&
               ((param_1[0xe] == param_2[0xe] &&
                ((param_1[0xf] == param_2[0xf] && (param_1[0x10] == param_2[0x10])))))) {
              return 1;
            }
            return 0;
          }
        }
      }
    }
  }
  return uVar3;
}


