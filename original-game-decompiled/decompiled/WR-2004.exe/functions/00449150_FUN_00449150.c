
/* ==== FUN_00449150 @ 00449150 ==== 
 * signature: undefined FUN_00449150(void)
 * body: 00449150-004491d6
 */

ushort FUN_00449150(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if (fVar1 == fVar2) {
    fVar1 = param_1[2];
    fVar2 = param_2[2];
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 == fVar2) {
      fVar1 = param_1[3];
      fVar2 = param_2[3];
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if (fVar1 == fVar2) {
        fVar1 = param_1[4];
        fVar2 = param_2[4];
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if (fVar1 == fVar2) {
          fVar1 = param_1[5];
          fVar2 = param_2[5];
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if (fVar1 == fVar2) {
            if ((((param_1[6] == param_2[6]) && (param_1[7] == param_2[7])) &&
                (param_1[8] == param_2[8])) && (param_1[9] == param_2[9])) {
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


