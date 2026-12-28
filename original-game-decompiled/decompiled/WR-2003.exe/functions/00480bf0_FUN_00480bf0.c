
/* ==== FUN_00480bf0 @ 00480bf0 ==== 
 * signature: undefined FUN_00480bf0(void)
 * body: 00480bf0-00480c23
 */

int FUN_00480bf0(float *param_1,float *param_2,float param_3)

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


