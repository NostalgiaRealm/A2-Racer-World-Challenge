
/* ==== FUN_00447dc0 @ 00447dc0 ==== 
 * signature: undefined FUN_00447dc0(void)
 * body: 00447dc0-00447e05
 */

ushort FUN_00447dc0(float *param_1,float *param_2)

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
      if ((param_1[3] == param_2[3]) && (param_1[4] == param_2[4])) {
        return 1;
      }
      return 0;
    }
  }
  return uVar3;
}


