
/* ==== FUN_00456bb0 @ 00456bb0 ==== 
 * signature: undefined FUN_00456bb0(void)
 * body: 00456bb0-00456e21
 */

void FUN_00456bb0(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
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
  float local_28;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  uVar5 = param_2 - 1;
  if (1 < param_2) {
    iVar6 = param_1 + 8;
    local_34 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x10);
    local_6c = (*(float *)(param_1 + 8) + *(float *)(param_1 + 8)) - *(float *)(param_1 + 0x58);
    local_68 = (*(float *)(param_1 + 0xc) + *(float *)(param_1 + 0xc)) - *(float *)(param_1 + 0x5c);
    local_64 = local_34 - *(float *)(param_1 + 0x60);
    FUN_004569f0(&local_6c,(float *)(param_1 + 0x58),0x3f800000,0x3f800000);
    if (1 < uVar5) {
      iVar4 = param_2 - 2;
      do {
        FUN_004569f0(iVar6,iVar6 + 0xa0,*(float *)(iVar6 + 0x48) - *(float *)(iVar6 + -8),
                     *(float *)(iVar6 + 0x98) - *(float *)(iVar6 + 0x48));
        iVar6 = iVar6 + 0x50;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    fVar1 = *(float *)(uVar5 * 0x50 + 8 + param_1);
    iVar6 = uVar5 * 0x50 + param_1;
    fVar2 = *(float *)(iVar6 + 0xc);
    pfVar7 = (float *)((param_2 * 5 + -10) * 0x10 + 8 + param_1);
    local_34 = *(float *)(iVar6 + 0x10);
    local_34 = local_34 + local_34;
    local_6c = (fVar1 + fVar1) - *pfVar7;
    local_68 = (fVar2 + fVar2) - pfVar7[1];
    local_64 = local_34 - pfVar7[2];
    FUN_004569f0(pfVar7,&local_6c,0x3f800000,0x3f800000);
  }
  if (uVar5 != 0) {
    pfVar7 = (float *)(param_1 + 0x60);
    do {
      local_28 = pfVar7[-0xb] + pfVar7[-0xb];
      local_6c = pfVar7[-0xd] + pfVar7[-0xd] + pfVar7[4];
      local_68 = pfVar7[-0xc] + pfVar7[-0xc] + pfVar7[5];
      local_64 = local_28 + pfVar7[6];
      FUN_004fa7b0(pfVar7[-2] - pfVar7[-0x16],pfVar7[-1] - pfVar7[-0x15],*pfVar7 - pfVar7[-0x14]);
      FUN_004fa7b0(local_60 * 3.0,local_5c * 3.0,local_58 * 3.0);
      FUN_004fa7b0(local_54 - local_6c,local_50 - local_68,local_4c - local_64);
      pfVar7[-10] = local_48;
      pfVar7[-9] = local_44;
      pfVar7[-8] = local_40;
      FUN_004fa7b0(pfVar7[-2] - pfVar7[-0x16],pfVar7[-1] - pfVar7[-0x15],*pfVar7 - pfVar7[-0x14]);
      FUN_004fa7b0(local_3c + local_3c,local_38 + local_38,local_34 + local_34);
      puVar9 = local_24;
      puVar8 = local_18;
      FUN_00411d90(local_c,pfVar7 + 4);
      pfVar3 = (float *)FUN_00409570(puVar8,puVar9);
      pfVar7[-7] = *pfVar3;
      pfVar7[-6] = pfVar3[1];
      uVar5 = uVar5 - 1;
      pfVar7[-5] = pfVar3[2];
      pfVar7 = pfVar7 + 0x14;
    } while (uVar5 != 0);
  }
  return;
}


