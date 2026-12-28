
/* ==== FUN_00441e20 @ 00441e20 ==== 
 * signature: undefined FUN_00441e20(void)
 * body: 00441e20-004422a6
 */

undefined4 __thiscall
FUN_00441e20(int *param_1,uint *param_2,float *param_3,uint *param_4,int *param_5,int *param_6)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  uint *puVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  float10 fVar14;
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
  float local_1c;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  puVar12 = param_4;
  iVar5 = param_1[1];
  param_1[1] = iVar5 + -1;
  if ((iVar5 + -1 < 0) && (iVar5 = FUN_0042fb40(0,param_2,2,param_4), iVar5 != 0)) {
    return 2;
  }
  FUN_004215f0(param_4,param_6[1],&local_40);
  FUN_0041ee80();
  FUN_00422760(&local_40,&local_20);
  FUN_00422700(&local_20,&local_50);
  pfVar6 = (float *)((*param_4 & 0xffff) * 0x10 + *param_6);
  *(float *)(*param_1 + 0x54) =
       (local_3c * param_3[1] + local_40 * *param_3 + local_38 * param_3[2]) -
       (local_40 * *pfVar6 + local_38 * pfVar6[2] + local_3c * pfVar6[1]);
  iVar5 = *param_1;
  *(undefined4 *)(iVar5 + 0x60) = local_20;
  *(undefined4 *)(iVar5 + 0x68) = local_18;
  *(float *)(iVar5 + 100) = local_1c;
  iVar5 = *param_1;
  if (*(float *)(iVar5 + 0x54) < 0.0) {
    local_4c = local_4c * -1.0;
    local_48 = local_48 * -1.0;
    local_50 = local_50 * -1.0;
  }
  local_58 = 0.0;
  local_5c = (uint *)0x0;
  *(float *)(iVar5 + 0x54) = *(float *)(iVar5 + 0x54) - *(float *)(iVar5 + 0x50);
  iVar5 = param_6[2];
  iVar10 = param_5[2];
  iVar2 = *param_1;
  *(float *)(iVar2 + 0x58) =
       (*(float *)(iVar10 + 0x5c) - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar2 + 0x60) +
       (*(float *)(iVar10 + 100) - *(float *)(iVar5 + 100)) * *(float *)(iVar2 + 0x68) +
       (*(float *)(iVar10 + 0x60) - *(float *)(iVar5 + 0x60)) * *(float *)(iVar2 + 100);
  puVar11 = (uint *)(*(int *)(&DAT_0063b9fc + ((uint)param_2 & 0xc)) + (int)param_2);
  pfVar6 = (float *)((*param_2 & 0xffff) * 0x10 + *param_5);
  puVar7 = puVar11 + ((int)(*puVar11 << 1) >> 0x11);
  puVar13 = *(uint **)(&DAT_0063b9fc + ((uint)puVar7 & 0xc));
  while( true ) {
    puVar13 = (uint *)((int)puVar13 + (int)puVar7);
    pfVar8 = (float *)((*puVar13 & 0xffff) * 0x10 + *param_5);
    fVar1 = *pfVar8 - *pfVar6;
    local_1c = pfVar8[1] - pfVar6[1];
    fVar4 = pfVar8[2] - pfVar6[2];
    fVar3 = fVar1 * local_50 + local_4c * local_1c + local_48 * fVar4;
    if (fVar3 < 0.0) {
      fVar14 = (float10)FUN_0041edb0(fVar4 * fVar4 + local_1c * local_1c + fVar1 * fVar1);
      fVar14 = fVar14 * (float10)fVar3;
      if (fVar14 < (float10)local_58) {
        local_58 = (float)fVar14;
        local_5c = puVar13;
      }
    }
    if (puVar13 == puVar11) break;
    puVar13 = puVar13 + ((int)(*puVar13 << 1) >> 0x11);
    puVar7 = *(uint **)(&DAT_0063b9fc + ((uint)puVar13 & 0xc));
  }
  iVar5 = 0;
  if (local_5c != (uint *)0x0) {
    FUN_00420890(local_5c,param_5,param_6,local_10);
    FUN_00420b80((uint *)((uint)param_4 & 0xfffffff0) +
                 ((*(uint *)((uint)param_4 & 0xfffffff0) & 0xfff) + 1) * -4,param_4,local_10,
                 &local_30);
    if (((local_2c | local_28 | (uint)local_30) & 0x80000000) == 0) {
      uVar9 = FUN_00441e20(local_5c,local_10,param_4,param_5,param_6);
      return uVar9;
    }
    pfVar6 = &local_30;
    iVar10 = 3;
    do {
      if (*pfVar6 < 0.0) {
        iVar5 = iVar5 + 1;
      }
      pfVar6 = pfVar6 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    if (iVar5 == 1) {
      iVar5 = 0;
      pfVar6 = &local_30;
      do {
        if (*pfVar6 < 0.0) {
          uVar9 = FUN_004422b0(local_5c,param_4,param_5,param_6);
          return uVar9;
        }
        param_4 = (uint *)((int)param_4 + *(int *)(&DAT_0063b9ec + ((uint)param_4 & 0xc)));
        iVar5 = iVar5 + 1;
        pfVar6 = pfVar6 + 1;
      } while (iVar5 < 3);
    }
    param_3 = (float *)0x0;
    param_4 = (uint *)0x60ad78ec;
    pfVar6 = &local_30;
    iVar5 = 3;
    do {
      if ((*pfVar6 <= 0.0) &&
         (fVar14 = (float10)FUN_00421bd0(local_5c,puVar12,param_5,param_6),
         fVar14 < (float10)(float)param_4)) {
        param_4 = (uint *)(float)fVar14;
        param_3 = (float *)puVar12;
      }
      puVar12 = (uint *)((int)puVar12 + *(int *)(&DAT_0063b9ec + ((uint)puVar12 & 0xc)));
      pfVar6 = pfVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    uVar9 = FUN_004422b0(local_5c,param_3,param_5,param_6);
    return uVar9;
  }
  iVar5 = param_5[4];
  *(uint **)(iVar5 + 0x14) = param_2;
  *(undefined2 *)(iVar5 + 0x1a) = 0;
  iVar5 = param_6[4];
  *(uint **)(iVar5 + 0x14) = param_4;
  *(undefined2 *)(iVar5 + 0x1a) = 2;
  if (0.0 <= *(float *)(*param_1 + 0x54) + *(float *)(*param_1 + 0x50)) {
    return 1;
  }
  fVar1 = param_3[1];
  fVar3 = param_3[2];
  param_1[2] = (int)*param_3;
  param_1[4] = (int)fVar3;
  param_1[3] = (int)fVar1;
  iVar5 = param_6[4];
  *(uint **)(iVar5 + 0x14) = param_4;
  *(undefined2 *)(iVar5 + 0x1a) = 5;
  return 3;
}


