
/* ==== FUN_005a9fe0 @ 005a9fe0 ==== 
 * signature: undefined FUN_005a9fe0(void)
 * body: 005a9fe0-005aa076
 */

void FUN_005a9fe0(float *param_1)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  
  pfVar2 = param_1;
  fVar1 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    uVar3 = ((uint)fVar1 >> 0x17) - 0x7f;
    param_1._2_2_ = (ushort)((uint)fVar1 >> 0x10) & 0x7f;
    if ((uVar3 & 1) != 0) {
      param_1._2_2_ = param_1._2_2_ | 0x80;
    }
    fVar1 = 1.0 / (float)(*(uint *)(DAT_006584cc + (uint)param_1._2_2_ * 4) |
                         ((short)((short)uVar3 >> 1) + 0x7f) * 0x800000);
  }
  *pfVar2 = fVar1 * *pfVar2;
  pfVar2[1] = fVar1 * pfVar2[1];
  pfVar2[2] = fVar1 * pfVar2[2];
  return;
}


