
/* ==== FUN_00458422 @ 00458422 ==== 
 * signature: undefined FUN_00458422(void)
 * body: 00458422-0045842f
 */

float __thiscall FUN_00458422(byte param_1,int param_2,uint param_3)

{
  uint in_EAX;
  float fVar1;
  float *pfVar2;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  *(byte *)(unaff_EBX + -0x22f7dbb4) = *(byte *)(unaff_EBX + -0x22f7dbb4) | param_1;
  fVar1 = (float)(in_EAX & 0xffffffc3);
  uVar4 = param_3 - 1;
  if (1 < param_3) {
    iVar5 = param_2 + 8;
    fStack_68 = *(float *)(param_2 + 0xc) + *(float *)(param_2 + 0xc);
    fStack_64 = *(float *)(param_2 + 0x10) + *(float *)(param_2 + 0x10);
    fStack_60 = (*(float *)(param_2 + 8) + *(float *)(param_2 + 8)) - *(float *)(param_2 + 0x58);
    fStack_5c = fStack_68 - *(float *)(param_2 + 0x5c);
    fStack_58 = fStack_64 - *(float *)(param_2 + 0x60);
    FUN_00458260(&fStack_60,(float *)(param_2 + 0x58),0x3f800000,0x3f800000);
    if (1 < uVar4) {
      iVar3 = param_3 - 2;
      do {
        FUN_00458260(iVar5,iVar5 + 0xa0,*(float *)(iVar5 + 0x48) - *(float *)(iVar5 + -8),
                     *(float *)(iVar5 + 0x98) - *(float *)(iVar5 + 0x48));
        iVar5 = iVar5 + 0x50;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    fVar1 = *(float *)(uVar4 * 0x50 + 8 + param_2);
    iVar5 = uVar4 * 0x50 + param_2;
    fStack_5c = *(float *)(iVar5 + 0xc);
    fStack_5c = fStack_5c + fStack_5c;
    pfVar6 = (float *)((param_3 * 5 + -10) * 0x10 + 8 + param_2);
    fStack_58 = *(float *)(iVar5 + 0x10);
    fStack_58 = fStack_58 + fStack_58;
    fStack_6c = (fVar1 + fVar1) - *pfVar6;
    fStack_68 = fStack_5c - pfVar6[1];
    fStack_64 = fStack_58 - pfVar6[2];
    fVar1 = (float)FUN_00458260(pfVar6,&fStack_6c,0x3f800000,0x3f800000);
  }
  if (uVar4 != 0) {
    pfVar6 = (float *)(param_2 + 0x60);
    do {
      fStack_5c = pfVar6[-0xc] + pfVar6[-0xc];
      fStack_58 = pfVar6[-0xb] + pfVar6[-0xb];
      fStack_6c = pfVar6[-0xd] + pfVar6[-0xd] + pfVar6[4];
      fStack_68 = fStack_5c + pfVar6[5];
      fStack_64 = fStack_58 + pfVar6[6];
      FUN_0040e7d0(pfVar6[-2] - pfVar6[-0x16],pfVar6[-1] - pfVar6[-0x15],*pfVar6 - pfVar6[-0x14]);
      FUN_0040e7d0(fStack_54 * 3.0,fStack_50 * 3.0,fStack_4c * 3.0);
      FUN_0040e7d0(fStack_48 - fStack_6c,fStack_44 - fStack_68,fStack_40 - fStack_64);
      pfVar6[-10] = fStack_3c;
      pfVar6[-9] = fStack_38;
      pfVar6[-8] = fStack_34;
      FUN_0040e7d0(pfVar6[-2] - pfVar6[-0x16],pfVar6[-1] - pfVar6[-0x15],*pfVar6 - pfVar6[-0x14]);
      FUN_0040e7d0(fStack_30 + fStack_30,fStack_2c + fStack_2c,fStack_28 + fStack_28);
      puVar8 = auStack_24;
      puVar7 = auStack_18;
      FUN_00411f00(auStack_c,pfVar6 + 4);
      pfVar2 = (float *)FUN_004096b0(puVar7,puVar8);
      pfVar6[-7] = *pfVar2;
      pfVar6[-6] = pfVar2[1];
      fVar1 = pfVar2[2];
      uVar4 = uVar4 - 1;
      pfVar6[-5] = fVar1;
      pfVar6 = pfVar6 + 0x14;
    } while (uVar4 != 0);
  }
  return fVar1;
}


