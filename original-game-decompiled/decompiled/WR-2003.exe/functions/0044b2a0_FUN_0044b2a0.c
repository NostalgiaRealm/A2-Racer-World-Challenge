
/* ==== FUN_0044b2a0 @ 0044b2a0 ==== 
 * signature: undefined FUN_0044b2a0(void)
 * body: 0044b2a0-0044b2f2
 */

ushort FUN_0044b2a0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  if ((fVar1 == fVar2) == 0) {
    return (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
           (ushort)(fVar1 == fVar2) << 0xe;
  }
  if ((((param_1[2] == param_2[2]) && (param_1[3] == param_2[3])) && (param_1[4] == param_2[4])) &&
     (param_1[5] == param_2[5])) {
    return 1;
  }
  return 0;
}


