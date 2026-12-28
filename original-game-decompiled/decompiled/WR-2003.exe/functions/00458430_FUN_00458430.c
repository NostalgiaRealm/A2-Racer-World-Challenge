
/* ==== FUN_00458430 @ 00458430 ==== 
 * signature: undefined FUN_00458430(void)
 * body: 00458430-004586a4
 */

void FUN_00458430(int param_1,uint param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar4 = param_2 - 1;
  if (1 < param_2) {
    iVar5 = param_1 + 8;
    local_68 = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0xc);
    local_64 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x10);
    local_60 = (*(float *)(param_1 + 8) + *(float *)(param_1 + 8)) - *(float *)(param_1 + 0x58);
    local_5c = local_68 - *(float *)(param_1 + 0x5c);
    local_58 = local_64 - *(float *)(param_1 + 0x60);
    FUN_00458260(&local_60,(float *)(param_1 + 0x58),0x3f800000,0x3f800000);
    if (1 < uVar4) {
      iVar3 = param_2 - 2;
      do {
        FUN_00458260(iVar5,iVar5 + 0xa0,*(float *)(iVar5 + 0x48) - *(float *)(iVar5 + -8),
                     *(float *)(iVar5 + 0x98) - *(float *)(iVar5 + 0x48));
        iVar5 = iVar5 + 0x50;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    fVar1 = *(float *)(uVar4 * 0x50 + 8 + param_1);
    iVar5 = uVar4 * 0x50 + param_1;
    local_5c = *(float *)(iVar5 + 0xc);
    local_5c = local_5c + local_5c;
    pfVar6 = (float *)((param_2 * 5 + -10) * 0x10 + 8 + param_1);
    local_58 = *(float *)(iVar5 + 0x10);
    local_58 = local_58 + local_58;
    local_6c = (fVar1 + fVar1) - *pfVar6;
    local_68 = local_5c - pfVar6[1];
    local_64 = local_58 - pfVar6[2];
    FUN_00458260(pfVar6,&local_6c,0x3f800000,0x3f800000);
  }
  if (uVar4 != 0) {
    pfVar6 = (float *)(param_1 + 0x60);
    do {
      local_5c = pfVar6[-0xc] + pfVar6[-0xc];
      local_58 = pfVar6[-0xb] + pfVar6[-0xb];
      local_6c = pfVar6[-0xd] + pfVar6[-0xd] + pfVar6[4];
      local_68 = local_5c + pfVar6[5];
      local_64 = local_58 + pfVar6[6];
      FUN_0040e7d0(pfVar6[-2] - pfVar6[-0x16],pfVar6[-1] - pfVar6[-0x15],*pfVar6 - pfVar6[-0x14]);
      FUN_0040e7d0(local_54 * 3.0,local_50 * 3.0,local_4c * 3.0);
      FUN_0040e7d0(local_48 - local_6c,local_44 - local_68,local_40 - local_64);
      pfVar6[-10] = local_3c;
      pfVar6[-9] = local_38;
      pfVar6[-8] = local_34;
      FUN_0040e7d0(pfVar6[-2] - pfVar6[-0x16],pfVar6[-1] - pfVar6[-0x15],*pfVar6 - pfVar6[-0x14]);
      FUN_0040e7d0(local_30 + local_30,local_2c + local_2c,local_28 + local_28);
      puVar8 = local_24;
      puVar7 = local_18;
      FUN_00411f00(local_c,pfVar6 + 4);
      pfVar2 = (float *)FUN_004096b0(puVar7,puVar8);
      pfVar6[-7] = *pfVar2;
      pfVar6[-6] = pfVar2[1];
      uVar4 = uVar4 - 1;
      pfVar6[-5] = pfVar2[2];
      pfVar6 = pfVar6 + 0x14;
    } while (uVar4 != 0);
  }
  return;
}


