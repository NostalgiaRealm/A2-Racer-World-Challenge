
/* ==== FUN_004207f0 @ 004207f0 ==== 
 * signature: undefined FUN_004207f0(void)
 * body: 004207f0-00420971
 */

float10 __fastcall FUN_004207f0(undefined4 *param_1)

{
  float *pfVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float local_18;
  uint local_14;
  
  fVar10 = (float10)(float)param_1[0x18] * (float10)(float)param_1[0x18] +
           (float10)(float)param_1[0x17] * (float10)(float)param_1[0x17] +
           (float10)(float)param_1[0x16] * (float10)(float)param_1[0x16];
  if ((float10)1e-12 < fVar10) {
    pfVar1 = (float *)*param_1;
    fVar8 = ((float10)(float)param_1[2] * (float10)(float)param_1[0x16] +
            (float10)(float)param_1[3] * (float10)(float)param_1[0x17] +
            (float10)(float)param_1[4] * (float10)(float)param_1[0x18]) -
            ((float10)*pfVar1 * (float10)(float)param_1[0x16] +
            (float10)pfVar1[1] * (float10)(float)param_1[0x17] +
            (float10)pfVar1[2] * (float10)(float)param_1[0x18]);
    return fVar8 * (fVar8 / fVar10);
  }
  puVar2 = (uint *)param_1[0x13];
  pfVar1 = (float *)(param_1 + 2);
  puVar6 = (uint *)((uint)puVar2 & 0xfffffff0) +
           ((*(uint *)((uint)puVar2 & 0xfffffff0) & 0xfff) + 1) * -4;
  FUN_00420420(puVar6,puVar2,pfVar1,&local_18);
  if (-1 < (int)(local_14 | (uint)local_18)) {
    uVar3 = *puVar6;
    uVar4 = *puVar2;
    uVar5 = FUN_00420110(*(int *)(&DAT_0062d8fc + ((uint)puVar2 & 0xc)) + (int)puVar2,puVar6);
    FUN_00421a80((uVar4 & 0xffff) * 0x10 + uVar3 + (int)puVar6,uVar5,pfVar1);
    fVar10 = (float10)FUN_00421940(uVar5);
    local_18 = (float)((float10)1.0 / fVar10);
    fVar10 = (float10)FUN_00569550();
    return fVar10 * (float10)local_18;
  }
  if (local_18 < 0.0) {
    fVar10 = (float10)FUN_00421940((*puVar2 & 0xffff) * 0x10 + *puVar6 + (int)puVar6);
    return fVar10;
  }
  iVar7 = (*(uint *)((int)puVar2 + *(int *)(&DAT_0062d8fc + ((uint)puVar2 & 0xc))) & 0xffff) * 0x10
          + *puVar6;
  fVar10 = (float10)*pfVar1 - (float10)*(float *)(iVar7 + (int)puVar6);
  fVar8 = (float10)(float)param_1[3] - (float10)*(float *)((int)puVar6 + iVar7 + 4);
  fVar9 = (float10)(float)param_1[4] - (float10)*(float *)((int)puVar6 + iVar7 + 8);
  return fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9;
}


