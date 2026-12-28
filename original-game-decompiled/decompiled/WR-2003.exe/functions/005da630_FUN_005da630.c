
/* ==== FUN_005da630 @ 005da630 ==== 
 * signature: undefined FUN_005da630(void)
 * body: 005da630-005da76f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005da630(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  
  *param_2 = 1e+06;
  param_2[1] = 1e+06;
  param_2[2] = 1e+06;
  iVar8 = 0;
  *param_3 = -1e+06;
  param_3[1] = -1e+06;
  param_3[2] = -1e+06;
  if (*(short *)(param_1 + 2) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar8 * 4);
      fVar6 = _DAT_006559ec * *(float *)(iVar1 + 0x14);
      fVar4 = (float)*(byte *)(iVar1 + 0x18) * fVar6;
      fVar2 = *(float *)(iVar1 + 4) - fVar4;
      fVar5 = (float)*(byte *)(iVar1 + 0x19) * fVar6;
      fVar3 = *(float *)(iVar1 + 8) - fVar5;
      fVar6 = fVar6 * (float)*(byte *)(iVar1 + 0x1a);
      fVar7 = *(float *)(iVar1 + 0xc) - fVar6;
      fVar4 = fVar4 + *(float *)(iVar1 + 4);
      fVar5 = fVar5 + *(float *)(iVar1 + 8);
      fVar6 = fVar6 + *(float *)(iVar1 + 0xc);
      if (fVar2 < *param_2) {
        *param_2 = fVar2;
      }
      if (*param_3 < fVar4) {
        *param_3 = fVar4;
      }
      if (fVar3 < param_2[1]) {
        param_2[1] = fVar3;
      }
      if (param_3[1] < fVar5) {
        param_3[1] = fVar5;
      }
      if (fVar7 < param_2[2]) {
        param_2[2] = fVar7;
      }
      if (param_3[2] < fVar6) {
        param_3[2] = fVar6;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 2));
  }
  return;
}


