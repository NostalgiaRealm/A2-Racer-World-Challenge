
/* ==== FUN_0044af00 @ 0044af00 ==== 
 * signature: undefined FUN_0044af00(void)
 * body: 0044af00-0044af2b
 */

ushort FUN_0044af00(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  if (fVar1 != fVar2) {
    return (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
           (ushort)(fVar1 == fVar2) << 0xe;
  }
  if (param_1[2] == param_2[2]) {
    return 1;
  }
  return 0;
}


