
/* ==== FUN_00441950 @ 00441950 ==== 
 * signature: undefined FUN_00441950(void)
 * body: 00441950-00441c02
 */

undefined4 __thiscall FUN_00441950(int *param_1,int *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  uint *puVar11;
  float *pfVar12;
  uint *puVar13;
  float10 fVar14;
  float local_58;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  piVar7 = (int *)param_4;
  iVar8 = param_1[1];
  param_1[1] = iVar8 + -1;
  if ((iVar8 + -1 < 0) && (iVar8 = FUN_0042ee40(3,0,0,param_3), iVar8 != 0)) {
    return 2;
  }
  FUN_00421440(param_3,param_4,&local_10);
  iVar8 = *param_2;
  FUN_00421e40((float *)(iVar8 + 0x4c),&local_20);
  local_2c = *(float *)(iVar8 + 0x50) - local_c;
  local_28 = *(float *)(iVar8 + 0x54) - local_8;
  local_30 = *(float *)(iVar8 + 0x4c) - local_10;
  fVar14 = (float10)FUN_0041e7b0();
  iVar8 = *param_1;
  *(float *)(iVar8 + 0x60) = local_30;
  local_58 = 0.0;
  *(float *)(iVar8 + 100) = local_2c;
  param_4 = (uint *)0x0;
  *(float *)(iVar8 + 0x68) = local_28;
  *(float *)(*param_1 + 0x54) = (float)(fVar14 - (float10)*(float *)(*param_1 + 0x50));
  iVar8 = *param_2;
  iVar1 = piVar7[2];
  iVar2 = *param_1;
  *(float *)(iVar2 + 0x58) =
       (*(float *)(iVar8 + 0x5c) - *(float *)(iVar1 + 0x5c)) * *(float *)(iVar2 + 0x60) +
       (*(float *)(iVar8 + 100) - *(float *)(iVar1 + 100)) * *(float *)(iVar2 + 0x68) +
       (*(float *)(iVar8 + 0x60) - *(float *)(iVar1 + 0x60)) * *(float *)(iVar2 + 100);
  iVar8 = (*param_3 & 0xffff) * 0x10;
  local_40 = local_20 - *(float *)(iVar8 + *piVar7);
  pfVar12 = (float *)(iVar8 + *piVar7);
  local_3c = local_1c - pfVar12[1];
  local_38 = local_18 - pfVar12[2];
  puVar11 = (uint *)(*(int *)(&DAT_0062d90c + ((uint)param_3 & 0xc)) + (int)param_3);
  fVar3 = local_38 * pfVar12[2];
  fVar5 = local_40 * *pfVar12;
  puVar13 = puVar11 + ((*(int *)(*(int *)(&DAT_0062d90c + ((uint)param_3 & 0xc)) + (int)param_3) <<
                       1) >> 0x11);
  puVar13 = (uint *)(*(int *)(&DAT_0062d90c + ((uint)puVar13 & 0xc)) + (int)puVar13);
  fVar4 = local_3c * pfVar12[1];
  while( true ) {
    iVar8 = (*puVar13 & 0xffff) * 0x10;
    pfVar10 = (float *)(iVar8 + *piVar7);
    fVar6 = (local_38 * pfVar10[2] + local_3c * pfVar10[1] + local_40 * *(float *)(iVar8 + *piVar7))
            - (fVar4 + fVar5 + fVar3);
    if (0.0 < fVar6) {
      fVar14 = (float10)FUN_0041e750((*pfVar10 - *pfVar12) * (*pfVar10 - *pfVar12) +
                                     (pfVar10[1] - pfVar12[1]) * (pfVar10[1] - pfVar12[1]) +
                                     (pfVar10[2] - pfVar12[2]) * (pfVar10[2] - pfVar12[2]));
      fVar14 = fVar14 * (float10)fVar6;
      if ((float10)local_58 < fVar14) {
        local_58 = (float)fVar14;
        param_4 = puVar13;
      }
    }
    if (puVar13 == puVar11) break;
    puVar13 = (uint *)((int)(puVar13 + ((int)(*puVar13 << 1) >> 0x11)) +
                      *(int *)(&DAT_0062d90c +
                              ((uint)(puVar13 + ((int)(*puVar13 << 1) >> 0x11)) & 0xc)));
  }
  if ((param_4 != (uint *)0x0) &&
     (FUN_00420420(piVar7[1],param_4,&local_20,&local_48), local_44 < 0.0 == (local_44 == 0.0))) {
    if (0.0 <= local_48) {
      uVar9 = FUN_00442040(param_2,param_4,piVar7);
      return uVar9;
    }
    uVar9 = FUN_00441950(param_2,param_4,piVar7);
    return uVar9;
  }
  iVar8 = piVar7[4];
  *(uint **)(iVar8 + 0x14) = param_3;
  *(undefined2 *)(iVar8 + 0x1a) = 0;
  return 1;
}


