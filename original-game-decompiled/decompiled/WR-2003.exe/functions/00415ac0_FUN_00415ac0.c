
/* ==== FUN_00415ac0 @ 00415ac0 ==== 
 * signature: undefined FUN_00415ac0(void)
 * body: 00415ac0-00415b41
 */

ushort __thiscall FUN_00415ac0(float *param_1,float param_2)

{
  float fVar1;
  byte bVar2;
  
  fVar1 = *param_1;
  bVar2 = fVar1 < -1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == -1.0) << 0xe) >> 8);
  if ((fVar1 == -1.0) == 0) {
    fVar1 = param_1[1];
    if ((fVar1 == -1.0) != 0) {
      param_1[2] = 1.0;
      *(undefined1 *)(param_1 + 3) = 1;
      param_1[1] = param_2 + *param_1;
      return CONCAT11(fVar1 < -1.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar1 == -1.0) << 0xe) >> 8),1);
    }
    fVar1 = param_1[1];
    if (param_2 >= fVar1 && (param_2 == fVar1) == 0) {
      param_1[2] = 0.0;
      *(undefined1 *)(param_1 + 3) = 0;
      return (ushort)(param_2 < fVar1) << 8 | (ushort)(NAN(param_2) || NAN(fVar1)) << 10 |
             (ushort)(param_2 == fVar1) << 0xe;
    }
    fVar1 = *param_1;
    bVar2 = fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
    if (fVar1 >= 0.0 && (fVar1 == 0.0) == 0) {
      *(undefined1 *)(param_1 + 3) = 1;
      param_1[2] = (param_1[1] - param_2) / *param_1;
      return CONCAT11(bVar2,1);
    }
    param_1[2] = 0.0;
  }
  *(undefined1 *)(param_1 + 3) = 1;
  return CONCAT11(bVar2,1);
}


