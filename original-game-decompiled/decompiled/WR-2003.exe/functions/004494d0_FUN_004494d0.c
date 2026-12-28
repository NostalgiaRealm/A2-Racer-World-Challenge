
/* ==== FUN_004494d0 @ 004494d0 ==== 
 * signature: undefined FUN_004494d0(void)
 * body: 004494d0-00449515
 */

ushort FUN_004494d0(float *param_1,float *param_2)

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
      if ((param_1[3] == param_2[3]) && (param_1[4] == param_2[4])) {
        return 1;
      }
      return 0;
    }
  }
  return uVar3;
}


