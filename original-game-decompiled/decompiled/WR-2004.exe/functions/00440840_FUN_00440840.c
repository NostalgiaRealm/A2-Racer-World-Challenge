
/* ==== FUN_00440840 @ 00440840 ==== 
 * signature: undefined FUN_00440840(void)
 * body: 00440840-00440c85
 */

undefined4 __thiscall
FUN_00440840(int *param_1,uint *param_2,float *param_3,uint *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  float10 fVar15;
  uint *local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  puVar13 = param_4;
  iVar6 = param_1[1];
  param_1[1] = iVar6 + -1;
  if ((iVar6 + -1 < 0) && (iVar6 = FUN_0042ee40(0,param_2,2,param_4), iVar6 != 0)) {
    return 2;
  }
  FUN_00420ed0(param_4,param_6[1],&local_40);
  FUN_0041e810();
  FUN_00421fb0(&local_40,&local_20);
  FUN_00421f50(&local_20,&local_50);
  pfVar7 = (float *)((*param_4 & 0xffff) * 0x10 + *param_6);
  *(float *)(*param_1 + 0x54) =
       (local_3c * param_3[1] + local_40 * *param_3 + local_38 * param_3[2]) -
       (local_40 * *pfVar7 + local_38 * pfVar7[2] + local_3c * pfVar7[1]);
  iVar6 = *param_1;
  *(undefined4 *)(iVar6 + 0x60) = local_20;
  *(undefined4 *)(iVar6 + 100) = local_1c;
  *(undefined4 *)(iVar6 + 0x68) = local_18;
  iVar6 = *param_1;
  if (*(float *)(iVar6 + 0x54) < 0.0) {
    local_4c = local_4c * -1.0;
    local_48 = local_48 * -1.0;
    local_50 = local_50 * -1.0;
  }
  local_58 = 0.0;
  local_5c = (uint *)0x0;
  *(float *)(iVar6 + 0x54) = *(float *)(iVar6 + 0x54) - *(float *)(iVar6 + 0x50);
  iVar6 = param_6[2];
  iVar10 = param_5[2];
  iVar3 = *param_1;
  *(float *)(iVar3 + 0x58) =
       (*(float *)(iVar10 + 0x5c) - *(float *)(iVar6 + 0x5c)) * *(float *)(iVar3 + 0x60) +
       (*(float *)(iVar10 + 100) - *(float *)(iVar6 + 100)) * *(float *)(iVar3 + 0x68) +
       (*(float *)(iVar10 + 0x60) - *(float *)(iVar6 + 0x60)) * *(float *)(iVar3 + 100);
  puVar11 = (uint *)(*(int *)(&DAT_0062d90c + ((uint)param_2 & 0xc)) + (int)param_2);
  pfVar7 = (float *)((*param_2 & 0xffff) * 0x10 + *param_5);
  puVar12 = puVar11 + ((int)(*puVar11 << 1) >> 0x11);
  puVar14 = *(uint **)(&DAT_0062d90c + ((uint)puVar12 & 0xc));
  while( true ) {
    puVar14 = (uint *)((int)puVar14 + (int)puVar12);
    pfVar8 = (float *)((*puVar14 & 0xffff) * 0x10 + *param_5);
    fVar1 = *pfVar8 - *pfVar7;
    fVar4 = pfVar8[1] - pfVar7[1];
    fVar5 = pfVar8[2] - pfVar7[2];
    fVar2 = fVar1 * local_50 + local_4c * fVar4 + local_48 * fVar5;
    if (fVar2 < 0.0) {
      fVar15 = (float10)FUN_0041e750(fVar1 * fVar1 + fVar4 * fVar4 + fVar5 * fVar5);
      fVar15 = fVar15 * (float10)fVar2;
      if (fVar15 < (float10)local_58) {
        local_58 = (float)fVar15;
        local_5c = puVar14;
      }
    }
    if (puVar14 == puVar11) break;
    puVar14 = puVar14 + ((int)(*puVar14 << 1) >> 0x11);
    puVar12 = *(uint **)(&DAT_0062d90c + ((uint)puVar14 & 0xc));
  }
  puVar12 = (uint *)0x0;
  if (local_5c == (uint *)0x0) {
    iVar6 = param_5[4];
    *(uint **)(iVar6 + 0x14) = param_2;
    *(undefined2 *)(iVar6 + 0x1a) = 0;
    iVar6 = param_6[4];
    *(uint **)(iVar6 + 0x14) = param_4;
    *(undefined2 *)(iVar6 + 0x1a) = 2;
    if (0.0 <= *(float *)(*param_1 + 0x54) + *(float *)(*param_1 + 0x50)) {
      return 1;
    }
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    param_1[2] = (int)*param_3;
    param_1[3] = (int)fVar1;
    param_1[4] = (int)fVar2;
    iVar6 = param_6[4];
    *(uint **)(iVar6 + 0x14) = param_4;
    *(undefined2 *)(iVar6 + 0x1a) = 5;
    return 3;
  }
  FUN_00420200(local_5c,param_5,param_6,local_10);
  FUN_004204e0((uint *)((uint)param_4 & 0xfffffff0) +
               ((*(uint *)((uint)param_4 & 0xfffffff0) & 0xfff) + 1) * -4,param_4,local_10,&local_30
              );
  if (-1 < (int)(local_2c | local_28 | (uint)local_30)) {
    uVar9 = FUN_00440840(local_5c,local_10,param_4,param_5,param_6);
    return uVar9;
  }
  iVar10 = 0;
  iVar6 = 0;
  do {
    if ((&local_30)[iVar6] < 0.0) {
      iVar10 = iVar10 + 1;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  if (iVar10 == 1) {
    iVar6 = 0;
    do {
      if ((&local_30)[iVar6] < 0.0) {
        uVar9 = FUN_00440c90(local_5c,param_4,param_5,param_6);
        return uVar9;
      }
      param_4 = (uint *)((int)param_4 + *(int *)(&DAT_0062d8fc + ((uint)param_4 & 0xc)));
      iVar6 = iVar6 + 1;
    } while (iVar6 < 3);
  }
  param_4 = (uint *)0x60ad78ec;
  iVar6 = 0;
  do {
    if (((&local_30)[iVar6] <= 0.0) &&
       (fVar15 = (float10)FUN_00421470(local_5c,puVar13,param_5,param_6),
       fVar15 < (float10)(float)param_4)) {
      param_4 = (uint *)(float)fVar15;
      puVar12 = puVar13;
    }
    puVar13 = (uint *)((int)puVar13 + *(int *)(&DAT_0062d8fc + ((uint)puVar13 & 0xc)));
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  uVar9 = FUN_00440c90(local_5c,puVar12,param_5,param_6);
  return uVar9;
}


