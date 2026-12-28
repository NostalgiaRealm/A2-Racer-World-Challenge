
/* ==== FUN_004bef80 @ 004bef80 ==== 
 * signature: undefined FUN_004bef80(void)
 * body: 004bef80-004bf329
 */

void FUN_004bef80(undefined4 *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  char *pcVar12;
  char *pcVar13;
  int local_60;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  int local_54;
  undefined4 *local_50 [11];
  undefined **local_24;
  undefined1 local_20;
  undefined4 *local_1c;
  undefined1 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  FUN_00477f20();
  puVar2 = param_1;
  local_20 = 0;
  local_24 = &PTR_FUN_00618d84;
  iVar4 = FUN_004a3b30(param_1);
  if (iVar4 == 0) {
LAB_004befcc:
    uVar5 = FUN_0048bfe0(local_58,puVar2,"General",&DAT_006179e0,&DAT_006179d4);
    FUN_004780e0(uVar5);
    FUN_004780a0();
    pbVar10 = &DAT_006179d4;
    pbVar6 = (byte *)(local_60 + 6);
    do {
      bVar1 = *pbVar6;
      bVar11 = bVar1 < *pbVar10;
      if (bVar1 != *pbVar10) {
LAB_004bf030:
        iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_004bf035;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar11 = bVar1 < pbVar10[1];
      if (bVar1 != pbVar10[1]) goto LAB_004bf030;
      pbVar6 = pbVar6 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_004bf035:
    if (iVar4 != 0) {
      iVar4 = FUN_0049db10(&local_60);
      if (iVar4 != 0) goto LAB_004bf04f;
    }
    FUN_0048bfe0(local_5c,puVar2,s_General_0063a020,s_IsLandmark_00644404,&DAT_0063f830);
    cVar3 = FUN_004776b0();
    FUN_004780a0();
    if (cVar3 == '\0') {
      cVar3 = FUN_004bc2d0(puVar2,&local_24);
      if (cVar3 == '\0') {
        FUN_004a6e10(&param_2,puVar2);
        cVar3 = FUN_004bc1a0(&param_2,&param_1,&local_54,0);
        if (cVar3 == '\0') {
          local_20 = 0;
          FUN_004780a0();
          local_20 = 0;
          cVar3 = FUN_0049e870(puVar2);
          if (cVar3 != '\0') {
            uVar5 = FUN_004fe430();
            FUN_00477f50(uVar5);
            iVar4 = FUN_004bc060(&param_2);
            FUN_004780a0();
            if ((iVar4 < 0) && (DAT_00665821 == '\0')) {
              uVar9 = (uint)DAT_00644008;
              DAT_00665821 = '\x01';
              pcVar13 = s_IgoreUnknownChunks_00644660;
              pcVar12 = s_ChunkSystem_00644654;
              FUN_004825b0(s_ChunkSystem_00644654,s_IgoreUnknownChunks_00644660,uVar9);
              FUN_00481f60();
              FUN_00479ef0(pcVar12);
              DAT_00644008 = FUN_0047ae80(pcVar13,uVar9);
            }
          }
        }
        else {
          local_14 = puVar2[7];
          local_10 = puVar2[8];
          local_c = puVar2[9];
          local_1c = param_1;
          local_20 = 1;
          local_8 = 0;
          local_18 = 0;
          local_4 = (*(code *)*local_24)(puVar2,local_54);
          FUN_004780a0();
        }
      }
    }
    else {
      FUN_00477f50(&DAT_006633a4);
      FUN_0048bb40(local_5c,puVar2);
      FUN_00478c00(local_58,local_5c);
      FUN_004780a0();
      FUN_004780a0();
      local_50[0] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      FUN_004dcef0();
      uVar9 = 0;
      iVar4 = 0;
      do {
        piVar7 = (int *)FUN_004774b0(local_58,s_LandmarkRange_d_006443f4,iVar4);
        iVar8 = FUN_004797f0(*piVar7 + 6);
        FUN_004780a0();
        if (iVar8 == 0) {
          uVar9 = uVar9 + 1;
        }
        else {
          FUN_004baa80(iVar8);
          if (uVar9 != 0) {
            uVar9 = 0;
          }
        }
        iVar4 = iVar4 + 1;
      } while (uVar9 < 10);
      FUN_004c2990(local_50);
      FUN_0048c4c0(param_1,*(undefined4 *)(*(int *)(*(int *)(local_54 + 0x14) + 8) + 0xc));
      *param_2 = 0;
      FUN_004b7390(1);
      if (((local_50[0] != (undefined4 *)0x0) &&
          (iVar4 = local_50[0][1], local_50[0][1] = iVar4 + -1, iVar4 + -1 == 0)) &&
         (local_50[0] != (undefined4 *)0x0)) {
        (**(code **)*local_50[0])(1);
      }
      FUN_00478ca0();
    }
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x50);
    FUN_004780e0(iVar4 + 8);
    if (iVar4 == 0) goto LAB_004befcc;
LAB_004bf04f:
    FUN_00477f50(s_DaviChunkDelimiter_0064450c);
    iVar4 = __strcmpi((char *)(*(int *)(iVar4 + 8) + 6),(char *)((int)param_1 + 6));
    FUN_004780a0();
    if (iVar4 == 0) {
      FUN_004bcda0(puVar2);
      *param_2 = 0;
    }
    else {
      *param_2 = 0;
    }
  }
  FUN_004780a0();
  return;
}


