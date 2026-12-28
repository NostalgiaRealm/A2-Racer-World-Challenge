
/* ==== FUN_004f8180 @ 004f8180 ==== 
 * signature: undefined FUN_004f8180(void)
 * body: 004f8180-004f846d
 */

int FUN_004f8180(undefined4 param_1,undefined4 param_2,uint param_3)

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
  int iVar13;
  undefined4 *puVar14;
  bool bVar15;
  char *_Source;
  undefined1 local_290 [16];
  undefined1 local_280 [64];
  byte local_240 [64];
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  FUN_004f96a0(param_1,local_240,local_100,local_280,local_290);
  puVar3 = DAT_006575f0;
  iVar10 = 0;
  puVar14 = DAT_006575f0;
  if (0 < DAT_006575f4) {
    do {
      pbVar4 = (byte *)*puVar14;
      pbVar11 = local_240;
      do {
        bVar1 = *pbVar4;
        bVar15 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_004f81f4:
          iVar5 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
          goto LAB_004f81f9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar15 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_004f81f4;
        pbVar4 = pbVar4 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_004f81f9:
      if (iVar5 == 0) {
        if (-1 < iVar10) {
          iVar5 = 0;
          piVar6 = &DAT_006573f4;
          goto LAB_004f8237;
        }
        break;
      }
      iVar10 = iVar10 + 1;
      puVar14 = puVar14 + 4;
    } while (iVar10 < DAT_006575f4);
  }
  uVar12 = 0xfffffffe;
  if (DAT_00657700 == -2) {
    return -1;
  }
  _Source = s_Prefix_not_defined__0063a27c;
  goto LAB_004f8404;
  while( true ) {
    piVar6 = piVar6 + 4;
    iVar5 = iVar5 + 1;
    if (0x6575f3 < (int)piVar6) break;
LAB_004f8237:
    if (*piVar6 == -1) {
      if (-1 < iVar5) {
        iVar2 = DAT_006575f0[iVar10 * 4 + 2];
        uVar9 = (param_3 == 0xffffffff) - 1 & param_3;
        iVar13 = uVar9 * 0xc;
        goto LAB_004f82a3;
      }
      break;
    }
  }
  uVar12 = 0xfffffffd;
  if (DAT_00657700 == -3) {
    return -1;
  }
  _Source = s_Too_many_files_are_open___>32__0063a2b4;
  goto LAB_004f8404;
LAB_004f82a3:
  do {
    if (*(int *)(puVar3[iVar10 * 4 + 1] + 4 + iVar13) == 0) {
      iVar7 = (*(int *)(puVar3[iVar10 * 4 + 1] + iVar13 + 8) != 0) + 1;
    }
    else {
      iVar7 = 0;
    }
    *(int *)(&DAT_006573f0 + iVar5 * 0x10) = iVar7;
    (&DAT_006573f8)[iVar5 * 4] = *(undefined4 *)(puVar3[iVar10 * 4 + 1] + 4 + iVar13);
    (&DAT_006573fc)[iVar5 * 4] = *(undefined4 *)(puVar3[iVar10 * 4 + 1] + 8 + iVar13);
    if (iVar7 == 0) {
      FUN_00553aaf(local_200,s__s_s_s_0063a2a0,local_100,local_280,local_290);
      iVar7 = FUN_004f9240(local_200);
      if (-1 < iVar7) goto LAB_004f842f;
    }
    else if (iVar7 == 1) {
      FUN_00553aaf(local_200,s__s_s_s_s_0063a2a8,*(undefined4 *)(puVar3[iVar10 * 4 + 1] + iVar13),
                   local_100,local_280,local_290);
      uVar12 = 0x8000;
      uVar8 = 0x100;
      if (DAT_0063a278 == '\0') {
        switch(param_2) {
        case 1:
        case 3:
        case 4:
          goto switchD_004f838d_caseD_1;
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
      iVar7 = FUN_00562e9d(local_200,uVar12,uVar8);
      if (-1 < iVar7) {
        (&DAT_006573f8)[iVar5 * 4] = 0;
LAB_004f842f:
        (&DAT_006573f4)[iVar5 * 4] = iVar7;
        if (DAT_00657700 != 0) {
          _strncpy(&DAT_00657600,&DAT_00654ebc,0xff);
          DAT_00657700 = 0;
        }
        return iVar5;
      }
    }
switchD_004f838d_caseD_1:
    uVar9 = uVar9 + 1;
    iVar13 = iVar13 + 0xc;
  } while (((int)uVar9 < iVar2) && (param_3 == 0xffffffff));
  uVar12 = 0xfffffffb;
  if (DAT_00657700 == -5) {
    return -1;
  }
  _Source = s_File_not_opened_0063a290;
LAB_004f8404:
  _strncpy(&DAT_00657600,_Source,0xff);
  DAT_00657700 = uVar12;
  return -1;
}


