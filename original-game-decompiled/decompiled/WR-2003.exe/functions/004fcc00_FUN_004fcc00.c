
/* ==== FUN_004fcc00 @ 004fcc00 ==== 
 * signature: undefined FUN_004fcc00(void)
 * body: 004fcc00-004fcef3
 */

int FUN_004fcc00(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  bool bVar15;
  char *_Source;
  undefined1 local_290 [16];
  undefined1 local_280 [64];
  byte local_240 [64];
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  FUN_004fe150(param_1,local_240,local_100,local_280,local_290);
  puVar3 = DAT_00665b60;
  iVar10 = 0;
  puVar13 = DAT_00665b60;
  if (0 < DAT_00665b64) {
    do {
      pbVar4 = (byte *)*puVar13;
      pbVar11 = local_240;
      do {
        bVar1 = *pbVar4;
        bVar15 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_004fcc6d:
          iVar5 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
          goto LAB_004fcc72;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar15 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_004fcc6d;
        pbVar4 = pbVar4 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_004fcc72:
      if (iVar5 == 0) {
        if (-1 < iVar10) {
          iVar5 = 0;
          piVar6 = &DAT_00665964;
          goto LAB_004fccb0;
        }
        break;
      }
      iVar10 = iVar10 + 1;
      puVar13 = puVar13 + 4;
    } while (iVar10 < DAT_00665b64);
  }
  uVar12 = 0xfffffffe;
  if (DAT_00665c6c == -2) {
    return -1;
  }
  _Source = s_Prefix_not_defined__00648700;
  goto LAB_004fced3;
  while( true ) {
    piVar6 = piVar6 + 4;
    iVar5 = iVar5 + 1;
    if (0x665b63 < (int)piVar6) break;
LAB_004fccb0:
    if (*piVar6 == -1) {
      if (-1 < iVar5) {
        iVar2 = DAT_00665b60[iVar10 * 4 + 2];
        uVar9 = (param_3 == 0xffffffff) - 1 & param_3;
        iVar14 = uVar9 * 0xc;
        goto LAB_004fcd1c;
      }
      break;
    }
  }
  uVar12 = 0xfffffffd;
  if (DAT_00665c6c == -3) {
    return -1;
  }
  _Source = s_Too_many_files_are_open___>32__00648738;
  goto LAB_004fced3;
LAB_004fcd1c:
  do {
    if (*(int *)(puVar3[iVar10 * 4 + 1] + 4 + iVar14) == 0) {
      iVar7 = (*(int *)(puVar3[iVar10 * 4 + 1] + iVar14 + 8) != 0) + 1;
    }
    else {
      iVar7 = 0;
    }
    *(int *)(&DAT_00665960 + iVar5 * 0x10) = iVar7;
    (&DAT_00665968)[iVar5 * 4] = *(undefined4 *)(puVar3[iVar10 * 4 + 1] + 4 + iVar14);
    (&DAT_0066596c)[iVar5 * 4] = *(undefined4 *)(puVar3[iVar10 * 4 + 1] + 8 + iVar14);
    if (*(int *)(&DAT_00665960 + iVar5 * 0x10) == 0) {
      FUN_005595ff(local_200,s__s_s_s_00648724,local_100,local_280,local_290);
      iVar7 = FUN_004fdcf0(local_200);
      if (-1 < iVar7) {
        (&DAT_00665964)[iVar5 * 4] = iVar7;
        goto LAB_004fce7a;
      }
    }
    else if (*(int *)(&DAT_00665960 + iVar5 * 0x10) == 1) {
      FUN_005595ff(local_200,s__s_s_s_s_0064872c,*(undefined4 *)(puVar3[iVar10 * 4 + 1] + iVar14),
                   local_100,local_280,local_290);
      uVar12 = 0x8000;
      uVar8 = 0x100;
      if (DAT_006486fc == '\0') {
        switch(param_2) {
        case 1:
        case 3:
        case 4:
          goto switchD_004fcdf2_caseD_1;
        }
      }
      else {
        switch(param_2) {
        case 1:
          uVar12 = 0x8001;
          break;
        case 2:
          uVar12 = 0x8002;
          break;
        case 3:
          uVar12 = 0x8301;
          uVar8 = 0x180;
          break;
        case 4:
          uVar12 = 0x8008;
        }
      }
      iVar7 = FUN_005689cd(local_200,uVar12,uVar8);
      if (-1 < iVar7) {
        (&DAT_00665964)[iVar5 * 4] = iVar7;
        (&DAT_00665968)[iVar5 * 4] = 0;
LAB_004fce7a:
        if (DAT_00665c6c != 0) {
          _strncpy(&DAT_00665b6c,&DAT_006633a4,0xff);
          DAT_00665c6c = 0;
        }
        return iVar5;
      }
    }
switchD_004fcdf2_caseD_1:
    uVar9 = uVar9 + 1;
    iVar14 = iVar14 + 0xc;
  } while (((int)uVar9 < iVar2) && (param_3 == 0xffffffff));
  uVar12 = 0xfffffffb;
  if (DAT_00665c6c == -5) {
    return -1;
  }
  _Source = s_File_not_opened_00648714;
LAB_004fced3:
  _strncpy(&DAT_00665b6c,_Source,0xff);
  DAT_00665c6c = uVar12;
  return -1;
}


