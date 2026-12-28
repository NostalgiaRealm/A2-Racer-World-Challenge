
/* ==== FUN_005b5c70 @ 005b5c70 ==== 
 * signature: undefined FUN_005b5c70(void)
 * body: 005b5c70-005b5d1b
 */

void FUN_005b5c70(float *param_1,int param_2,int param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    fVar1 = param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1];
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
    param_1 = (float *)((int)param_1 + param_3);
  }
  return;
}


