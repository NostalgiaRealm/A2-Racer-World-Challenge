
/* ==== FUN_005b18e0 @ 005b18e0 ==== 
 * signature: undefined FUN_005b18e0(void)
 * body: 005b18e0-005b196c
 */

void FUN_005b18e0(float *param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  
  fVar1 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    uVar2 = ((uint)fVar1 >> 0x17) - 0x7f;
    uVar3 = (uint)fVar1 & 0x7fffff;
    if ((uVar2 & 1) != 0) {
      uVar3 = uVar3 | 0x800000;
    }
    fVar1 = 1.0 / (float)(*(uint *)(DAT_00666b08 + (uVar3 >> 0x10) * 4) |
                         ((short)((short)uVar2 >> 1) + 0x7f) * 0x800000);
  }
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}


