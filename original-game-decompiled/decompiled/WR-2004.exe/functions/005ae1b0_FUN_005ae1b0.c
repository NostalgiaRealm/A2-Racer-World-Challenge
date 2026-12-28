
/* ==== FUN_005ae1b0 @ 005ae1b0 ==== 
 * signature: undefined FUN_005ae1b0(void)
 * body: 005ae1b0-005ae26c
 */

void FUN_005ae1b0(float *param_1,int param_2,int param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  
  for (iVar3 = param_2; iVar3 != 0; iVar3 = iVar3 + -1) {
    fVar1 = param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1];
    if (fVar1 == 0.0) {
      fVar1 = 0.0;
    }
    else {
      uVar2 = ((uint)fVar1 >> 0x17) - 0x7f;
      param_2._2_2_ = (ushort)((uint)fVar1 >> 0x10) & 0x7f;
      if ((uVar2 & 1) != 0) {
        param_2._2_2_ = param_2._2_2_ | 0x80;
      }
      fVar1 = 1.0 / (float)(*(uint *)(DAT_006584cc + (uint)param_2._2_2_ * 4) |
                           ((short)((short)uVar2 >> 1) + 0x7f) * 0x800000);
    }
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    param_1 = (float *)((int)param_1 + param_3);
  }
  return;
}


