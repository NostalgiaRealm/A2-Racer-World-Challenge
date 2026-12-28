
/* ==== FUN_004bb7f0 @ 004bb7f0 ==== 
 * signature: undefined FUN_004bb7f0(void)
 * body: 004bb7f0-004bbbd4
 */

void FUN_004bb7f0(undefined4 *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;
  char *pcVar13;
  char *pcVar14;
  int local_5c;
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
  
  FUN_00475cf0();
  puVar2 = param_1;
  local_20 = 0;
  local_24 = &PTR_FUN_0060cd78;
  iVar5 = FUN_004a16b0(param_1);
  if (iVar5 != 0) {
    iVar5 = *(int *)(iVar5 + 0x50);
    FUN_00475eb0(iVar5 + 8);
    if (iVar5 != 0) goto LAB_004bb8c3;
  }
  uVar6 = FUN_00489d70(&param_1,puVar2,"General",&DAT_0060ba08,&DAT_0060b9fc);
  FUN_00475eb0(uVar6);
  FUN_00475e70();
  pbVar11 = &DAT_0060b9fc;
  pbVar7 = (byte *)(local_5c + 6);
  do {
    bVar1 = *pbVar7;
    bVar12 = bVar1 < *pbVar11;
    if (bVar1 != *pbVar11) {
LAB_004bb8a0:
      iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_004bb8a5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar7[1];
    bVar12 = bVar1 < pbVar11[1];
    if (bVar1 != pbVar11[1]) goto LAB_004bb8a0;
    pbVar7 = pbVar7 + 2;
    pbVar11 = pbVar11 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_004bb8a5:
  if (iVar5 != 0) {
    iVar5 = FUN_0049b400(&local_5c);
    if (iVar5 != 0) {
LAB_004bb8c3:
      FUN_00475d20(s_DaviChunkDelimiter_00636180);
      iVar5 = __strcmpi((char *)(*(int *)(iVar5 + 8) + 6),(char *)((int)param_1 + 6));
      FUN_00475e70();
      if (iVar5 == 0) {
        FUN_004b97e0(puVar2);
        *param_2 = 0;
        FUN_00475e70();
        return;
      }
      *param_2 = 0;
      FUN_00475e70();
      return;
    }
  }
  FUN_00489d70(&param_1,puVar2,s_General_0062bfa8,s_IsLandmark_0063607c,&DAT_0063158c);
  cVar3 = FUN_00475510();
  FUN_00475e70();
  if (cVar3 != '\0') {
    FUN_00475d20(&DAT_00654ebc);
    FUN_004898b0(&param_1,puVar2);
    FUN_00476930(local_58,&param_1);
    FUN_00475e70();
    FUN_00475e70();
    local_50[0] = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    FUN_004bdac0();
    uVar10 = 0;
    iVar5 = 0;
    do {
      piVar8 = (int *)FUN_00475330(&param_1,s_LandmarkRange_d_0063606c,iVar5);
      iVar9 = FUN_004774d0(*piVar8 + 6);
      FUN_00475e70();
      if (iVar9 == 0) {
        uVar10 = uVar10 + 1;
      }
      else {
        FUN_004b7580(iVar9);
        if (uVar10 != 0) {
          uVar10 = 0;
        }
      }
      iVar5 = iVar5 + 1;
    } while (uVar10 < 10);
    FUN_004beff0(local_50);
    FUN_0048a2f0(puVar2,*(undefined4 *)(*(int *)(*(int *)(local_54 + 0x14) + 8) + 0xc));
    *param_2 = 0;
    FUN_004b40c0(1);
    if ((local_50[0] != (undefined4 *)0x0) &&
       (iVar5 = local_50[0][1], local_50[0][1] = iVar5 + -1, iVar5 + -1 == 0)) {
      (**(code **)*local_50[0])(1);
    }
    FUN_004769d0();
    FUN_00475e70();
    return;
  }
  cVar3 = FUN_004b8d60(puVar2,&local_24);
  if (cVar3 == '\0') {
    FUN_004a48c0(&param_2,puVar2);
    cVar3 = FUN_004b8c30(&param_2,&param_1,&local_54,0);
    if (cVar3 != '\0') {
      local_14 = puVar2[7];
      local_10 = puVar2[8];
      local_c = puVar2[9];
      local_1c = param_1;
      local_20 = 1;
      local_8 = 0;
      local_18 = 0;
      uVar4 = (*(code *)*local_24)(puVar2,local_54);
      local_c = CONCAT31(local_c._1_3_,uVar4);
      FUN_00475e70();
      FUN_00475e70();
      return;
    }
    local_20 = 0;
    FUN_00475e70();
    local_20 = 0;
    cVar3 = FUN_0049c210(puVar2);
    if (cVar3 != '\0') {
      uVar6 = FUN_00588af0();
      FUN_00475d20(uVar6);
      iVar5 = FUN_004b8af0(&param_2);
      FUN_00475e70();
      if ((iVar5 < 0) && (DAT_006572c5 == '\0')) {
        uVar10 = (uint)DAT_00635c9c;
        DAT_006572c5 = '\x01';
        pcVar14 = s_IgoreUnknownChunks_006362cc;
        pcVar13 = s_ChunkSystem_006362c0;
        FUN_00480530(s_ChunkSystem_006362c0,s_IgoreUnknownChunks_006362cc,uVar10);
        FUN_0047ff00();
        FUN_00477bd0(pcVar13);
        DAT_00635c9c = FUN_00478b20(pcVar14,uVar10);
      }
    }
  }
  FUN_00475e70();
  return;
}


