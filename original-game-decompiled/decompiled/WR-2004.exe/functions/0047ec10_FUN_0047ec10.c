
/* ==== FUN_0047ec10 @ 0047ec10 ==== 
 * signature: undefined FUN_0047ec10(void)
 * body: 0047ec10-0047ec43
 */

int FUN_0047ec10(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  uint3 uVar2;
  
  fVar1 = (*param_1 * *param_2 + param_1[1] * param_2[1] + param_1[2] * param_2[2]) - param_1[3];
  param_3 = -param_3;
  uVar2 = (uint3)(CONCAT22((short)((uint)param_1 >> 0x10),
                           (ushort)(param_3 < fVar1) << 8 |
                           (ushort)(NAN(param_3) || NAN(fVar1)) << 10 |
                           (ushort)(param_3 == fVar1) << 0xe) >> 8);
  if (param_3 < fVar1) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}


