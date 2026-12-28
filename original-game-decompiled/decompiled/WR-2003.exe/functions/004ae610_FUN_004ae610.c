
/* ==== FUN_004ae610 @ 004ae610 ==== 
 * signature: undefined FUN_004ae610(void)
 * body: 004ae610-004ae662
 */

uint __thiscall FUN_004ae610(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  uint in_EAX;
  
  if (*(short *)(param_1 + 0xc) != 0) {
    pfVar1 = *(float **)(param_1 + 8);
    fVar2 = SQRT((*pfVar1 - *param_2) * (*pfVar1 - *param_2) +
                 (pfVar1[2] - param_2[2]) * (pfVar1[2] - param_2[2]) +
                 (pfVar1[1] - param_2[1]) * (pfVar1[1] - param_2[1]));
    in_EAX = CONCAT22((short)((uint)pfVar1 >> 0x10),
                      (ushort)(fVar2 < 0.001) << 8 | (ushort)NAN(fVar2) << 10 |
                      (ushort)(fVar2 == 0.001) << 0xe);
    if (fVar2 < 0.001) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


