
/* ==== FUN_004ea350 @ 004ea350 ==== 
 * signature: undefined FUN_004ea350(void)
 * body: 004ea350-004ea875
 */

undefined4 __thiscall FUN_004ea350(int param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  undefined1 *puVar12;
  int local_a8;
  uint local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [4];
  float local_44;
  float local_40;
  undefined1 local_3c [36];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  if (((*(char *)(param_1 + 0x88) == '\0') || (*(int *)(param_1 + 0x98) == 0)) ||
     (*(int *)(param_1 + 0x9c) == 0)) {
    iVar9 = 0;
    if (*(short *)(param_1 + 0xb0) != 0) {
      iVar10 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 0xac) + 4 + iVar10) != 0) {
          FUN_0045e3b0(1,0);
        }
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0x18;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0xb0));
    }
    return 1;
  }
  pfVar8 = *(float **)(*(int *)(param_1 + 0x28) + 0x50);
  if ((*pfVar8 == *(float *)(param_1 + 0xa4)) && (param_3 == *(int *)(param_1 + 0xa8))) {
    return 1;
  }
  local_70 = pfVar8;
  FUN_005ad7e0(local_3c);
  iVar9 = *(int *)(param_1 + 0x98);
  iVar10 = *(int *)(param_1 + 0x9c);
  local_74 = *(float *)(iVar9 + 0x8c) - *(float *)(iVar10 + 0x8c);
  local_78 = *(float *)(iVar9 + 0x88) - *(float *)(iVar10 + 0x88);
  local_7c = *(float *)(iVar9 + 0x84) - *(float *)(iVar10 + 0x84);
  FUN_005ad5b0(&local_54,&local_7c);
  local_60 = local_54 - DAT_00658938;
  pfVar1 = (float *)(param_3 + 0x134);
  local_a0 = *pfVar1;
  local_9c = *(float *)(param_3 + 0x138);
  local_98 = *(float *)(param_3 + 0x13c);
  local_5c = local_50 - DAT_0065893c;
  local_58 = local_4c - DAT_00658940;
  fVar11 = (float10)FUN_00408710();
  if (fVar11 <= (float10)1e-06) {
    local_a0 = 0.0;
    local_9c = 0.0;
    local_98 = 0.0;
  }
  else {
    fVar11 = (float10)1.0 / fVar11;
    local_a0 = (float)((float10)local_a0 * fVar11);
    local_9c = (float)((float10)local_9c * fVar11);
    local_98 = (float)((float10)local_98 * fVar11);
  }
  pfVar4 = (float *)FUN_005ad5b0(&local_6c,&local_a0);
  local_a0 = *pfVar4;
  local_9c = pfVar4[1];
  local_98 = pfVar4[2];
  switch(*(undefined4 *)(param_1 + 0xe8)) {
  default:
    local_94 = local_74 * *(float *)(param_3 + 0x138) - local_78 * *(float *)(param_3 + 0x13c);
    local_90 = local_7c * *(float *)(param_3 + 0x13c) - local_74 * *pfVar1;
    local_8c = local_78 * *pfVar1 - local_7c * *(float *)(param_3 + 0x138);
    fVar11 = (float10)FUN_00408710();
    if (fVar11 <= (float10)1e-06) {
      FUN_004fa7b0(0,0,0);
    }
    else {
      FUN_0040dc60(&local_6c,(float)fVar11);
    }
    puVar5 = &local_6c;
    puVar12 = local_c;
    break;
  case 1:
    local_88 = *(undefined4 *)(param_1 + 0xec);
    local_84 = *(undefined4 *)(param_1 + 0xf0);
    local_80 = *(undefined4 *)(param_1 + 0xf4);
    goto LAB_004ea600;
  case 2:
    puVar5 = (undefined4 *)(param_1 + 0xec);
    puVar12 = local_48;
    break;
  case 3:
    uVar7 = FUN_005ad5b0(&local_94,param_1 + 0xec);
    puVar5 = (undefined4 *)FUN_005ad5b0(local_18,uVar7);
    local_88 = *puVar5;
    local_84 = puVar5[1];
    local_80 = puVar5[2];
    goto LAB_004ea600;
  }
  puVar5 = (undefined4 *)FUN_005ad5b0(puVar12,puVar5);
  local_84 = puVar5[1];
  local_88 = *puVar5;
  local_80 = puVar5[2];
LAB_004ea600:
  uVar6 = *(uint *)(param_1 + 0xdc);
  if (*(ushort *)(param_1 + 0xb8) != uVar6) {
    if ((int)(uint)*(ushort *)(param_1 + 0xba) < (int)uVar6) {
      FUN_004f77d0(uVar6);
    }
    if ((int)(uint)*(ushort *)(param_1 + 0xca) < *(int *)(param_1 + 0xdc)) {
      FUN_0041b900(*(int *)(param_1 + 0xdc));
    }
    local_a8 = *(int *)(param_1 + 0xdc);
    local_a4 = 0;
    pfVar8 = local_70;
    if (0 < local_a8) {
      do {
        fVar3 = 1.0 / ((float)local_a8 - 1.0);
        local_44 = local_5c * fVar3;
        local_40 = local_58 * fVar3;
        fVar2 = (float)(int)local_a4;
        FUN_004fa7b0(local_60 * fVar3 * fVar2 + DAT_00658938,local_44 * fVar2 + DAT_0065893c,
                     local_40 * fVar2 + DAT_00658940);
        uVar6 = *(ushort *)(param_1 + 200) + 1;
        if (*(ushort *)(param_1 + 0xca) < uVar6) {
          uVar7 = FUN_0050ae50(uVar6);
          FUN_0041b900(uVar7);
        }
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0xc4) + (uint)*(ushort *)(param_1 + 200) * 0xc);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = local_6c;
          puVar5[1] = local_68;
          puVar5[2] = local_64;
        }
        *(short *)(param_1 + 200) = *(short *)(param_1 + 200) + 1;
        uVar6 = local_a4 & 0x80000001;
        local_94 = 0.0;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
        }
        local_8c = (float)CONCAT31(local_8c._1_3_,'\x01' - (uVar6 != 0));
        uVar6 = *(ushort *)(param_1 + 0xb8) + 1;
        local_90 = fVar2;
        if (*(ushort *)(param_1 + 0xba) < uVar6) {
          uVar7 = FUN_004bf5f0(uVar6);
          FUN_004f77d0(uVar7);
        }
        pfVar8 = (float *)(*(int *)(param_1 + 0xb4) + (uint)*(ushort *)(param_1 + 0xb8) * 0xc);
        if (pfVar8 != (float *)0x0) {
          *pfVar8 = local_94;
          pfVar8[1] = local_90;
          pfVar8[2] = local_8c;
        }
        *(short *)(param_1 + 0xb8) = *(short *)(param_1 + 0xb8) + 1;
        FUN_004f73f0(&local_94);
        local_a8 = *(int *)(param_1 + 0xdc);
        local_a4 = local_a4 + 1;
        pfVar8 = local_70;
      } while ((int)local_a4 < local_a8);
    }
  }
  if (*pfVar8 != *(float *)(param_1 + 0xa4)) {
    FUN_004e9880(pfVar8[1],&DAT_00658938,&local_54,&local_60,&local_88);
    FUN_004e9d10(pfVar8[1],&DAT_00658938,&local_54,&local_a0);
  }
  *(float *)(param_1 + 0xa4) = *pfVar8;
  *(int *)(param_1 + 0xa8) = param_3;
  return 1;
}


