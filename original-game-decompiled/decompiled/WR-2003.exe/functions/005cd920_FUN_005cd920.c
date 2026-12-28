
/* ==== FUN_005cd920 @ 005cd920 ==== 
 * signature: undefined FUN_005cd920(void)
 * body: 005cd920-005ce6a1
 */

/* WARNING: Removing unreachable block (ram,0x005cda34) */

undefined4 __fastcall FUN_005cd920(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  byte *pbVar11;
  int **ppiVar12;
  undefined4 *puVar13;
  int *piStack_b6c;
  int *piStack_b68;
  int *piStack_b64;
  int **ppiStack_b60;
  int *piStack_b5c;
  int *piStack_b58;
  byte *pbStack_b54;
  undefined4 uStack_b50;
  int *piStack_b4c;
  int **ppiStack_b48;
  int *piStack_b44;
  int *piStack_b40;
  int *piStack_b3c;
  undefined4 uStack_b38;
  int *piStack_b34;
  char **ppcStack_b30;
  int *piStack_b2c;
  int *apiStack_b28 [5];
  char *pcStack_b14;
  int *piStack_b10;
  int *piStack_b0c;
  undefined4 uStack_b08;
  undefined4 uStack_b04;
  int iStack_b00;
  int *piStack_afc;
  uint uVar14;
  uint uStack_aec;
  uint auStack_ae8 [2];
  int *piStack_ae0;
  int iStack_adc;
  int iStack_ad8;
  int aiStack_a0c [12];
  int *piStack_9dc;
  int aiStack_9d0 [14];
  undefined4 uStack_998;
  undefined4 uStack_990;
  undefined4 uStack_988;
  undefined4 uStack_984;
  undefined4 uStack_968;
  undefined4 uStack_964;
  undefined4 uStack_950;
  undefined4 uStack_948;
  undefined4 uStack_944;
  undefined4 uStack_92c;
  undefined4 uStack_928;
  undefined4 uStack_924;
  int aiStack_8f4 [64];
  undefined1 auStack_7f4 [256];
  undefined1 auStack_6f4 [32];
  undefined1 auStack_6d4 [224];
  byte abStack_5f4 [1212];
  undefined1 auStack_138 [292];
  char cStack_14;
  
  iStack_ad8 = 0x5cd931;
  FUN_005ced00();
  uVar6 = 0;
  iStack_ad8 = 0;
  param_1[0x3d] = param_1[0x3d] & 0xfffffff3U | 0x32;
  piStack_ae0 = (int *)*param_1;
  iStack_adc = 0;
  auStack_ae8[1] = 0x5cd953;
  (**(code **)(*piStack_ae0 + 0x8c))();
  auStack_ae8[1] = 0;
  auStack_ae8[0] = 1;
  (**(code **)(*(int *)*param_1 + 0x8c))();
  if (param_1[0x11c] != 3) {
    piStack_afc = (int *)*param_1;
    iStack_b00 = 0x5cd981;
    (**(code **)(*piStack_afc + 0x94))();
    param_1[0x11c] = 3;
  }
  if (param_1[0x11f] != 3) {
    piStack_afc = (int *)*param_1;
    iStack_b00 = 0x5cd99f;
    (**(code **)(*piStack_afc + 0x94))();
    param_1[0x11f] = 3;
  }
  if (((*(byte *)(param_1 + 0x2e) & 4) == 0) &&
     (iVar3 = (**(code **)(*(int *)*param_1 + 0x98))(), iVar3 != 0)) {
    piStack_afc = (int *)auStack_6d4;
    iStack_b00 = 0x5cd9e7;
    FUN_0061329a();
    piStack_afc = (int *)auStack_6d4;
    iStack_b00 = 0x5cda06;
    FUN_0061329a();
    piStack_afc = (int *)0x5cda22;
    _strncpy(&DAT_00667394,s_Creation_failed__3D_Device_canno_006553c4,0xff);
    return 0;
  }
  if ((1 < *(ushort *)(param_1 + 0x2f)) && (1 < *(ushort *)((int)param_1 + 0xbe))) {
    if ((param_1[1] & 0x4000U) != 0) {
      param_1[0x3d] = param_1[0x3d] | 4;
    }
    if (cStack_14 != '\0') {
      if (((uint)param_1[0x3d] >> 2 & 1) == 0) {
        iStack_adc = 0xffffffff;
      }
      else {
        iStack_adc = 1;
      }
      uVar6 = 0;
      do {
        iVar3 = FUN_005cb010();
        aiStack_a0c[uVar6 + 8] = iVar3;
        iVar3 = FUN_005cb010();
        aiStack_9d0[uVar6 + 4] = iVar3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 10);
      piStack_afc = (int *)*param_1;
      uVar6 = 0xb;
      param_1[0x123] = 0;
      aiStack_9d0[3] = 0;
      uStack_998 = 0;
      iStack_b00 = 0x5cdb45;
      (**(code **)(*piStack_afc + 0x94))();
      piStack_b0c = (int *)*param_1;
      iStack_b00 = 0;
      uStack_b04 = 0xb;
      uStack_b08 = 1;
      param_1[0x12f] = 0;
      piStack_b10 = (int *)0x5cdb5c;
      (**(code **)(*piStack_b0c + 0x94))();
      uStack_aec = 0;
      iVar3 = 0;
      do {
        uVar9 = 0;
        do {
          pcStack_b14 = (char *)0x5cdb6e;
          piStack_b10 = (int *)uVar9;
          FUN_005cd5b0();
          piStack_afc = aiStack_a0c;
          uVar14 = 0;
          do {
            iVar5 = *piStack_afc;
            uVar7 = 0;
            do {
              if ((iVar5 == 0) || (aiStack_a0c[uVar7] == 0)) {
                abStack_5f4[uVar7 + (uVar14 + (uStack_aec + uVar9) * 0xb) * 0xb] = 0;
              }
              else {
                apiStack_b28[4] = (int *)*param_1;
                pcStack_b14 = (char *)0x0;
                apiStack_b28[3] = (int *)0x5cdbb7;
                piStack_b10 = (int *)iVar5;
                (**(code **)(*apiStack_b28[4] + 0x8c))();
                apiStack_b28[3] = (int *)aiStack_a0c[uVar7 + 8];
                apiStack_b28[1] = (int *)*param_1;
                apiStack_b28[2] = (int *)0x1;
                apiStack_b28[0] = (int *)0x5cdbcd;
                (**(code **)(*apiStack_b28[1] + 0x8c))();
                apiStack_b28[0] = (int *)0x1;
                if (((uint)param_1[0x3d] >> 3 & 1) == 0) {
                  ppcStack_b30 = (char **)0x2;
                }
                else {
                  piStack_b2c = (int *)0x2;
                  ppcStack_b30 = (char **)0x5cdbe5;
                  FUN_005cd4f0();
                  ppcStack_b30 = (char **)0x0;
                }
                apiStack_b28[0] = (int *)0x1;
                piStack_b2c = (int *)0x1;
                piStack_b34 = (int *)0x5cdbf8;
                FUN_005cd740();
                apiStack_b28[0] = (int *)*param_1;
                piStack_b2c = (int *)0x5cdc01;
                (**(code **)(*apiStack_b28[0] + 0x14))();
                piStack_b2c = (int *)0x1;
                ppcStack_b30 = (char **)0x6;
                piVar10 = aiStack_9d0;
                for (iVar4 = 0x30; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *piVar10 = 0;
                  piVar10 = piVar10 + 1;
                }
                piStack_b40 = (int *)*param_1;
                piStack_b34 = aiStack_9d0;
                uStack_b38 = 0x1c4;
                piStack_b3c = (int *)&DAT_00000004;
                aiStack_9d0[9] = 0x40000000;
                uStack_990 = 0x40000000;
                uStack_950 = 0x40000000;
                uStack_92c = 0x40000000;
                uStack_924 = 0x3f000000;
                uStack_944 = 0x3f000000;
                uStack_964 = 0x3f000000;
                uStack_984 = 0x3f000000;
                aiStack_9d0[0xb] = 0x3f000000;
                aiStack_9d0[3] = 0x3f000000;
                uStack_928 = 0x3f000000;
                uStack_948 = 0x3f000000;
                uStack_968 = 0x3f000000;
                uStack_988 = 0x3f000000;
                aiStack_9d0[10] = 0x3f000000;
                aiStack_9d0[2] = 0x3f000000;
                piStack_b44 = (int *)0x5cdcdd;
                (**(code **)(*piStack_b40 + 100))();
                piStack_b44 = (int *)*param_1;
                ppiStack_b48 = (int **)0x5cdce6;
                (**(code **)(*piStack_b44 + 0x18))();
                piStack_b4c = (int *)*param_1;
                ppiStack_b48 = &piStack_b2c;
                piStack_b2c = (int *)0x0;
                uStack_b50 = 0x5cdcff;
                iVar4 = (**(code **)(*piStack_b4c + 0x98))();
                if (iVar4 == 0) {
                  if (uVar6 < 2) {
                    if (*(int *)((int)auStack_ae8 + iVar3) == 0) {
                      apiStack_b28[3] = (int *)*param_1;
                      piStack_b10 = (int *)0x2;
                      pcStack_b14 = (char *)0x10;
                      apiStack_b28[4] = (int *)0x1;
                      apiStack_b28[2] = (int *)0x5cddbe;
                      (**(code **)(*apiStack_b28[3] + 0x94))();
                      piStack_b2c = (int *)*param_1;
                      apiStack_b28[2] = (int *)0x2;
                      apiStack_b28[1] = (int *)0x11;
                      apiStack_b28[0] = (int *)0x1;
                      ppcStack_b30 = (char **)0x5cddd0;
                      (**(code **)(*piStack_b2c + 0x94))();
                      piStack_b3c = (int *)*param_1;
                      ppcStack_b30 = (char **)0x3;
                      piStack_b34 = (int *)0x12;
                      uStack_b38 = 1;
                      piStack_b40 = (int *)0x5cdde2;
                      (**(code **)(*piStack_b3c + 0x94))();
                      piStack_b40 = (int *)*param_1;
                      piStack_b44 = (int *)0x5cddeb;
                      (**(code **)(*piStack_b40 + 0x14))();
                      piStack_b44 = (int *)0x1;
                      ppiStack_b48 = (int **)0x6;
                      piStack_b4c = &iStack_b00;
                      uStack_b50 = 0x1c4;
                      piVar10 = &iStack_b00;
                      for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
                        *piVar10 = 0;
                        piVar10 = piVar10 + 1;
                      }
                      piStack_b58 = (int *)*param_1;
                      pbStack_b54 = &DAT_00000004;
                      iStack_adc = 0x40000000;
                      uVar6 = 0x3f000000;
                      iStack_ad8 = 0x3f000000;
                      iVar3 = 0x3f000000;
                      piStack_b5c = (int *)0x5cdeb5;
                      (**(code **)(*piStack_b58 + 100))();
                      piStack_b5c = (int *)*param_1;
                      ppiStack_b60 = (int **)0x5cdebe;
                      (**(code **)(*piStack_b5c + 0x18))();
                      piStack_b64 = (int *)*param_1;
                      ppiStack_b60 = &piStack_b44;
                      piStack_b44 = (int *)0x0;
                      piStack_b68 = (int *)0x5cded7;
                      iVar4 = (**(code **)(*piStack_b64 + 0x98))();
                      if (iVar4 != 0) {
                        param_1[0x3d] = param_1[0x3d] & 0xffffffef;
                      }
                      piStack_b68 = (int *)0x1;
                      piStack_b6c = (int *)0x10;
                      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1);
                      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,0x11,1);
                      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,0x12,1);
                    }
                    pcStack_b14 = (char *)0x5cdf20;
                    piStack_b10 = (int *)uVar9;
                    bVar2 = FUN_005cd890();
                    abStack_5f4[(uVar14 + (uStack_aec + uVar9) * 0xb) * 0xb + uVar7] = bVar2 | 0x80;
                    *(int *)((int)auStack_ae8 + iVar3) = *(int *)((int)auStack_ae8 + iVar3) + 1;
                  }
                  else {
                    pcStack_b14 = (char *)0x5cdd53;
                    piStack_b10 = (int *)uVar9;
                    bVar2 = FUN_005cd890();
                    abStack_5f4[(uVar14 + (uStack_aec + uVar9) * 0xb) * 0xb + uVar7] = bVar2;
                    if (bVar2 == 0) goto LAB_005cdd8d;
                    *(int *)((int)&iStack_ad8 + iVar3) = *(int *)((int)&iStack_ad8 + iVar3) + 1;
                  }
                }
                else {
                  pcStack_b14 = (char *)0x5cdd0b;
                  piStack_b10 = (int *)uVar9;
                  bVar2 = FUN_005cd890();
                  abStack_5f4[(uVar14 + (uStack_aec + uVar9) * 0xb) * 0xb + uVar7] = bVar2;
                  if (bVar2 == 0) {
LAB_005cdd8d:
                    *(int *)((int)&piStack_ae0 + iVar3) = *(int *)((int)&piStack_ae0 + iVar3) + 1;
                  }
                  else {
                    *(int *)((int)&iStack_ad8 + iVar3) = *(int *)((int)&iStack_ad8 + iVar3) + 1;
                  }
                }
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < 0xb);
            uVar14 = uVar14 + 1;
            piStack_afc = piStack_afc + 1;
          } while (uVar14 < 0xb);
          uVar9 = uVar9 + 1;
        } while (uVar9 < 5);
        piStack_b10 = *(int **)((int)auStack_ae8 + iVar3);
        if (piStack_b10 != (int *)0x0) {
          if (((uint)param_1[0x3d] >> 3 & 1) == 0) {
            pcStack_b14 = s__Creation___Device_supports_vert_00655328;
          }
          else {
            pcStack_b14 = s__Creation___Device_supports_vert_00655378;
          }
          apiStack_b28[4] = (int *)auStack_6f4;
          apiStack_b28[3] = (int *)0x5cdfe6;
          FUN_005595ff();
          piStack_b10 = (int *)auStack_6f4;
          pcStack_b14 = s_NI_D3D_Renderer___s_00653b94;
          apiStack_b28[3] = (int *)auStack_138;
          apiStack_b28[4] = (int *)0xfe;
          apiStack_b28[2] = (int *)0x5ce008;
          FUN_0061329a();
        }
        if (((~(byte)((uint)param_1[0x3d] >> 3) & 1) == 0) ||
           (*(ushort *)(param_1 + 0x2f) <= *(ushort *)((int)param_1 + 0xbe))) break;
        piStack_b10 = (int *)s__Creation_____trying_single_pass_006552f8;
        pcStack_b14 = s_NI_D3D_Renderer___s_00653b94;
        param_1[0x3d] = param_1[0x3d] | 8;
        apiStack_b28[3] = aiStack_8f4;
        apiStack_b28[4] = (int *)0xfe;
        apiStack_b28[2] = (int *)0x5ce052;
        FUN_0061329a();
        uStack_aec = uStack_aec + 5;
        iVar3 = iVar3 + 4;
      } while (uStack_aec < 10);
      if (auStack_ae8[1] < auStack_ae8[0]) {
        piStack_b10 = (int *)s__Creation___Device_supports_more_006552a4;
        iVar3 = 0;
        param_1[0x3d] = param_1[0x3d] & 0xfffffff7;
      }
      else if (auStack_ae8[0] == auStack_ae8[1]) {
        piStack_b10 = (int *)s__Creation___Device_supports_an_e_00655244;
        iVar3 = 0;
        param_1[0x3d] = param_1[0x3d] & 0xfffffff7;
      }
      else if ((auStack_ae8[0] == 0) && (auStack_ae8[1] == 0)) {
        piStack_b10 = (int *)s__Creation___Device_supports_no_s_00655210;
        iVar3 = 0;
        param_1[0x3d] = param_1[0x3d] & 0xfffffff7;
      }
      else {
        piStack_b10 = (int *)s__Creation___Device_supports_more_006551bc;
        param_1[0x3d] = param_1[0x3d] | 8;
        iVar3 = 1;
      }
      apiStack_b28[3] = aiStack_8f4;
      pcStack_b14 = s_NI_D3D_Renderer___s_00653b94;
      apiStack_b28[4] = (int *)0xfe;
      apiStack_b28[2] = (int *)0x5ce13a;
      FUN_0061329a();
      piStack_b10 = (int *)auStack_ae8[iVar3];
      pbVar8 = abStack_5f4 + iVar3 * 0x25d;
      pbVar11 = (byte *)(param_1 + 0x7a);
      for (iVar5 = 0x97; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(int *)pbVar11 = *(int *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar11 = pbVar11 + 4;
      }
      apiStack_b28[4] = (int *)auStack_7f4;
      pcStack_b14 = s__Creation___Number_of_available_s_00655178;
      *pbVar11 = *pbVar8;
      apiStack_b28[3] = (int *)0x5ce175;
      FUN_005595ff();
      piStack_b10 = (int *)auStack_7f4;
      pcStack_b14 = s_NI_D3D_Renderer___s_00653b94;
      apiStack_b28[3] = aiStack_8f4;
      apiStack_b28[4] = (int *)0xfe;
      apiStack_b28[2] = (int *)0x5ce197;
      FUN_0061329a();
      piStack_b10 = (int *)(&iStack_ad8)[iVar3];
      apiStack_b28[4] = (int *)auStack_7f4;
      pcStack_b14 = s__Creation___Number_of_available_m_00655134;
      apiStack_b28[3] = (int *)0x5ce1b1;
      FUN_005595ff();
      piStack_b10 = (int *)auStack_7f4;
      pcStack_b14 = s_NI_D3D_Renderer___s_00653b94;
      apiStack_b28[3] = aiStack_8f4;
      apiStack_b28[4] = (int *)0xfe;
      apiStack_b28[2] = (int *)0x5ce1d3;
      FUN_0061329a();
      piStack_b10 = (&piStack_ae0)[iVar3];
      apiStack_b28[4] = (int *)auStack_7f4;
      pcStack_b14 = s__Creation___Number_of_available_i_006550f4;
      apiStack_b28[3] = (int *)0x5ce1ed;
      FUN_005595ff();
      piStack_b10 = (int *)auStack_7f4;
      pcStack_b14 = s_NI_D3D_Renderer___s_00653b94;
      apiStack_b28[3] = aiStack_8f4;
      apiStack_b28[4] = (int *)0xfe;
      apiStack_b28[2] = (int *)0x5ce20f;
      FUN_0061329a();
      if ((aiStack_a0c[1] != 0) && (piStack_9dc != (int *)0x0)) {
        apiStack_b28[4] = (int *)*param_1;
        piStack_b10 = (int *)aiStack_a0c[1];
        pcStack_b14 = (char *)0x0;
        apiStack_b28[3] = (int *)0x5ce23f;
        (**(code **)(*apiStack_b28[4] + 0x8c))();
        apiStack_b28[1] = (int *)*param_1;
        apiStack_b28[3] = piStack_9dc;
        apiStack_b28[2] = (int *)0x1;
        apiStack_b28[0] = (int *)0x5ce252;
        (**(code **)(*apiStack_b28[1] + 0x8c))();
        apiStack_b28[0] = (int *)0x1;
        piStack_b2c = (int *)0x1;
        if (((uint)param_1[0x3d] >> 3 & 1) == 0) {
          ppcStack_b30 = (char **)0x2;
        }
        else {
          ppcStack_b30 = (char **)0x0;
        }
        piStack_b34 = (int *)0x5ce26f;
        FUN_005cd740();
        piStack_b34 = (int *)*param_1;
        apiStack_b28[0] = (int *)0x1;
        piStack_b2c = (int *)0x1;
        ppcStack_b30 = (char **)0x2;
        uStack_b38 = 0x5ce27f;
        (**(code **)(*piStack_b34 + 0x94))();
        piStack_b44 = (int *)*param_1;
        uStack_b38 = 1;
        piStack_b3c = (int *)&DAT_00000004;
        piStack_b40 = (int *)0x2;
        param_1[0x134] = 1;
        ppiStack_b48 = (int **)0x5ce296;
        (**(code **)(*piStack_b44 + 0x94))();
        pbStack_b54 = (byte *)*param_1;
        ppiStack_b48 = (int **)0x1;
        piStack_b4c = (int *)0xc;
        uStack_b50 = 0;
        param_1[0x137] = 1;
        piStack_b58 = (int *)0x5ce2ad;
        (**(code **)(*(int *)pbStack_b54 + 0x94))();
        piStack_b64 = (int *)*param_1;
        piStack_b58 = (int *)0x3;
        piStack_b5c = (int *)0xc;
        ppiStack_b60 = (int **)0x1;
        piStack_b68 = (int *)0x5ce2be;
        (**(code **)(*piStack_b64 + 0x94))();
        pbVar8 = (byte *)(param_1 + 0x7d);
        uVar6 = 0;
        pbStack_b54 = pbVar8;
        do {
          if ((*pbStack_b54 & 0x80) != 0) {
            piStack_b6c = (int *)0x5ce2df;
            piStack_b68 = (int *)uVar6;
            FUN_005cd5b0();
            piStack_b68 = (int *)*param_1;
            piStack_b6c = (int *)0x5ce2e8;
            (**(code **)(*piStack_b68 + 0x14))();
            piStack_b6c = (int *)0x1;
            ppiVar12 = apiStack_b28;
            for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
              *ppiVar12 = (int *)0x0;
              ppiVar12 = ppiVar12 + 1;
            }
            uStack_b04 = 0x40000000;
            auStack_ae8[0] = 0x40000000;
            iStack_adc = 0x3f000000;
            piStack_afc = (int *)0x3f000000;
            apiStack_b28[3] = (int *)0x3f000000;
            piStack_ae0 = (int *)0x3f000000;
            iStack_b00 = 0x3f000000;
            apiStack_b28[2] = (int *)0x3f000000;
            (**(code **)(*(int *)*param_1 + 100))((int *)*param_1,4,0x1c4,apiStack_b28,6);
            (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1);
            iVar3 = (**(code **)(*(int *)*param_1 + 0x98))((int *)*param_1,&piStack_b6c);
            if (iVar3 != 0) {
              param_1[0x3d] = param_1[0x3d] & 0xffffffdf;
              break;
            }
          }
          uVar6 = uVar6 + 1;
          pbStack_b54 = pbStack_b54 + 0x79;
        } while (uVar6 < 5);
        piStack_b68 = (int *)0x1;
        piStack_b6c = (int *)0xc;
        (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,0);
        (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,0xc,1);
        if ((param_1[0x19] & 0x20000U) != 0) {
          apiStack_b28[3] = (int *)*param_1;
          piStack_b10 = (int *)0x2;
          pcStack_b14 = (char *)0x10;
          apiStack_b28[4] = (int *)0x0;
          apiStack_b28[2] = (int *)0x5ce431;
          (**(code **)(*apiStack_b28[3] + 0x94))();
          piStack_b2c = (int *)*param_1;
          apiStack_b28[2] = (int *)0x2;
          apiStack_b28[1] = (int *)0x11;
          apiStack_b28[0] = (int *)0x0;
          ppcStack_b30 = (char **)0x5ce443;
          (**(code **)(*piStack_b2c + 0x94))();
          piStack_b3c = (int *)*param_1;
          ppcStack_b30 = (char **)0x3;
          piStack_b34 = (int *)0x12;
          uStack_b38 = 0;
          piStack_b40 = (int *)0x5ce455;
          (**(code **)(*piStack_b3c + 0x94))();
          piStack_b4c = (int *)*param_1;
          piStack_b40 = (int *)0x2;
          piStack_b44 = (int *)0x10;
          ppiStack_b48 = (int **)0x1;
          uStack_b50 = 0x5ce467;
          (**(code **)(*piStack_b4c + 0x94))();
          piStack_b5c = (int *)*param_1;
          uStack_b50 = 2;
          pbStack_b54 = (byte *)0x11;
          piStack_b58 = (int *)0x1;
          ppiStack_b60 = (int **)0x5ce479;
          (**(code **)(*piStack_b5c + 0x94))();
          piStack_b6c = (int *)*param_1;
          ppiStack_b60 = (int **)0x3;
          piStack_b64 = (int *)0x12;
          piStack_b68 = (int *)0x1;
          (**(code **)(*piStack_b6c + 0x94))();
          uVar6 = 0;
          do {
            if ((*pbVar8 & 0x80) != 0) {
              pcStack_b14 = (char *)0x5ce49e;
              piStack_b10 = (int *)uVar6;
              FUN_005cd5b0();
              piStack_b10 = (int *)*param_1;
              pcStack_b14 = (char *)0x5ce4a7;
              (**(code **)(*piStack_b10 + 0x14))();
              pcStack_b14 = (char *)0x1;
              apiStack_b28[4] = (int *)0x6;
              puVar13 = (undefined4 *)&stack0xfffff530;
              for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar13 = 0;
                puVar13 = puVar13 + 1;
              }
              apiStack_b28[0] = (int *)*param_1;
              apiStack_b28[3] = (int *)&stack0xfffff530;
              apiStack_b28[2] = (int *)0x1c4;
              apiStack_b28[1] = (int *)&DAT_00000004;
              piStack_b2c = (int *)0x5ce571;
              (**(code **)(*apiStack_b28[0] + 100))();
              piStack_b2c = (int *)*param_1;
              ppcStack_b30 = (char **)0x5ce57a;
              (**(code **)(*piStack_b2c + 0x18))();
              piStack_b34 = (int *)*param_1;
              ppcStack_b30 = &pcStack_b14;
              uStack_b38 = 0x5ce58b;
              iVar3 = (**(code **)(*piStack_b34 + 0x98))();
              if (iVar3 != 0) {
                param_1[0x3d] = param_1[0x3d] & 0xfffffffd;
                break;
              }
            }
            uVar6 = uVar6 + 1;
            pbVar8 = pbVar8 + 0x79;
          } while (uVar6 < 5);
        }
      }
      if ((~(byte)((uint)param_1[0x3d] >> 1) & 1) != 0) {
        piStack_b10 = (int *)s__Creation___Device_cannot_do_tri_006550b8;
        pcStack_b14 = s_NI_D3D_Renderer___s_00653b94;
        apiStack_b28[3] = aiStack_8f4;
        apiStack_b28[4] = (int *)0xfe;
        apiStack_b28[2] = (int *)0x5ce5cf;
        FUN_0061329a();
      }
      if ((~(byte)((uint)param_1[0x3d] >> 5) & 1) != 0) {
        piStack_b10 = (int *)s__Creation___Device_cannot_do_ind_00655068;
        pcStack_b14 = s_NI_D3D_Renderer___s_00653b94;
        apiStack_b28[3] = aiStack_8f4;
        apiStack_b28[4] = (int *)0xfe;
        apiStack_b28[2] = (int *)0x5ce5fe;
        FUN_0061329a();
        piStack_b10 = (int *)s__Creation___NI_D3D_Renderer_will_00655030;
        pcStack_b14 = s_NI_D3D_Renderer___s_00653b94;
        apiStack_b28[3] = aiStack_8f4;
        apiStack_b28[4] = (int *)0xfe;
        apiStack_b28[2] = (int *)0x5ce61d;
        FUN_0061329a();
      }
      uVar6 = 0;
      do {
        piStack_b10 = *(int **)((int)aiStack_a0c + uVar6);
        if (piStack_b10 != (int *)0x0) {
          pcStack_b14 = (char *)0x5ce633;
          (**(code **)(*piStack_b10 + 8))();
        }
        piStack_b10 = *(int **)((int)aiStack_a0c + uVar6 + 0x2c);
        if (piStack_b10 != (int *)0x0) {
          pcStack_b14 = (char *)0x5ce644;
          (**(code **)(*piStack_b10 + 8))();
        }
        uVar6 = uVar6 + 4;
      } while (uVar6 < 0x28);
      apiStack_b28[4] = (int *)*param_1;
      piStack_b10 = (int *)0x0;
      pcStack_b14 = (char *)0x0;
      apiStack_b28[3] = (int *)0x5ce65c;
      (**(code **)(*apiStack_b28[4] + 0x8c))();
      apiStack_b28[1] = (int *)*param_1;
      apiStack_b28[3] = (int *)0x0;
      apiStack_b28[2] = (int *)0x1;
      apiStack_b28[0] = (int *)0x5ce66c;
      (**(code **)(*apiStack_b28[1] + 0x8c))();
      ppcStack_b30 = (char **)*param_1;
      apiStack_b28[0] = (int *)0x0;
      piStack_b2c = (int *)0x0;
      piStack_b34 = (int *)0x5ce67c;
      (**(code **)(*ppcStack_b30 + 0x8c))();
      piStack_b3c = (int *)*param_1;
      piStack_b34 = (int *)0x0;
      uStack_b38 = 1;
      piStack_b40 = (int *)0x5ce68c;
      (**(code **)(*piStack_b3c + 0x8c))();
      goto LAB_005ce68c;
    }
  }
  param_1 = param_1 + 0x7a;
  do {
    iStack_adc = 0xb;
    do {
      uVar9 = 0;
      do {
        uVar1 = FUN_005cd890();
        *(undefined1 *)((int)param_1 + uVar9) = uVar1;
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0xb);
      param_1 = (int *)((int)param_1 + 0xb);
      iStack_adc = iStack_adc + -1;
    } while (iStack_adc != 0);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 5);
  iStack_adc = 0;
LAB_005ce68c:
  FUN_005ced00();
  return 1;
}


