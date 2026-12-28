
/* ==== FUN_004217f0 @ 004217f0 ==== 
 * signature: undefined FUN_004217f0(void)
 * body: 004217f0-00421a40
 */

float10 FUN_004217f0(int *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  iVar9 = (int)param_2;
  puVar10 = (uint *)((int)param_2 + 4);
  FUN_00420b80(param_1,puVar10,param_3,&local_20);
  if (((local_1c | local_18 | local_20) & 0x80000000) != 0) {
    param_2 = 1e+20;
    puVar10 = (uint *)(iVar9 + 0xc);
    local_34 = 3;
    do {
      FUN_00420ac0(param_1,puVar10,param_3,&local_30);
      if (0.0 <= local_30) {
        if (0.0 <= local_2c) {
          pfVar12 = (float *)((*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)puVar10 & 0xc)) +
                                        (int)puVar10) & 0xffff) * 0x10 + *param_1 + (int)param_1);
          pfVar11 = (float *)((*puVar10 & 0xffff) * 0x10 + *param_1 + (int)param_1);
          FUN_004221f0(pfVar11,pfVar12,param_3);
          fVar1 = *pfVar11;
          fVar2 = *pfVar12;
          fVar3 = pfVar11[1];
          fVar4 = pfVar12[1];
          fVar5 = pfVar11[2];
          fVar6 = pfVar12[2];
          fVar13 = (float10)FUN_0041ea30();
          fVar13 = ((float10)1.0 /
                   ((float10)(fVar1 - fVar2) * (float10)(fVar1 - fVar2) +
                   (float10)(fVar3 - fVar4) * (float10)(fVar3 - fVar4) +
                   (float10)(fVar5 - fVar6) * (float10)(fVar5 - fVar6))) * fVar13;
          if (fVar13 < (float10)param_2) {
            param_2 = (float)fVar13;
          }
        }
      }
      else {
        iVar9 = (*puVar10 & 0xffff) * 0x10 + *param_1;
        fVar1 = *param_3 - *(float *)(iVar9 + (int)param_1);
        fVar3 = param_3[1] - *(float *)((int)param_1 + iVar9 + 4);
        fVar2 = param_3[2] - *(float *)((int)param_1 + iVar9 + 8);
        fVar1 = fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2;
        if (fVar1 < param_2) {
          param_2 = fVar1;
        }
      }
      puVar10 = puVar10 + -1;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    return (float10)param_2;
  }
  pfVar11 = (float *)((*puVar10 & 0xffff) * 0x10 + *param_1 + (int)param_1);
  uVar7 = FUN_004207a0(*(int *)(&DAT_0063b9ec + ((uint)puVar10 & 0xc)) + (int)puVar10,param_1);
  uVar8 = FUN_00420790(param_1);
  uVar8 = FUN_004207a0(uVar8);
  FUN_004221f0(pfVar11,uVar8,uVar7);
  fVar13 = ((float10)local_30 * (float10)*param_3 +
           (float10)local_28 * (float10)param_3[2] + (float10)local_2c * (float10)param_3[1]) -
           ((float10)local_30 * (float10)*pfVar11 +
           (float10)local_28 * (float10)pfVar11[2] + (float10)local_2c * (float10)pfVar11[1]);
  return ((float10)1.0 /
         ((float10)local_30 * (float10)local_30 +
         (float10)local_2c * (float10)local_2c + (float10)local_28 * (float10)local_28)) * fVar13 *
         fVar13;
}


