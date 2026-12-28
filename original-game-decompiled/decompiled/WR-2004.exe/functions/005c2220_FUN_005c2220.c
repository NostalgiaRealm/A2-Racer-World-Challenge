
/* ==== FUN_005c2220 @ 005c2220 ==== 
 * signature: undefined FUN_005c2220(void)
 * body: 005c2220-005c2f1e
 */

undefined4 __fastcall FUN_005c2220(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int **ppiVar14;
  undefined4 *puVar15;
  int *piStack_b6c;
  int *piStack_b68;
  int **ppiStack_b64;
  int *piStack_b60;
  int *piStack_b5c;
  int *piStack_b58;
  int *piStack_b54;
  int **ppiStack_b50;
  int **ppiStack_b4c;
  int *piStack_b48;
  int *piStack_b44;
  int *piStack_b40;
  int *piStack_b3c;
  int *piStack_b38;
  char *pcStack_b34;
  int *piStack_b30;
  int *piStack_b2c;
  int *apiStack_b28 [4];
  int *apiStack_b00 [2];
  uint uStack_af8;
  int *piStack_af4;
  uint uStack_aec;
  uint auStack_ae8 [2];
  int *piStack_ae0;
  int iStack_adc;
  int iStack_ad8;
  int aiStack_a0c [12];
  int *piStack_9dc;
  undefined4 auStack_9d0 [14];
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
  int aiStack_7f4 [64];
  undefined1 auStack_6f4 [32];
  undefined1 auStack_6d4 [224];
  undefined1 auStack_5f4 [256];
  byte abStack_4f4 [1248];
  char cStack_14;
  
  iStack_ad8 = 0x5c2230;
  FUN_005c3560();
  uVar12 = 0;
  iStack_ad8 = 0;
  param_1[0x3d] = param_1[0x3d] & 0xfffffff3U | 0x32;
  piStack_ae0 = (int *)*param_1;
  iStack_adc = 0;
  auStack_ae8[1] = 0x5c2252;
  (**(code **)(*piStack_ae0 + 0x8c))();
  auStack_ae8[1] = 0;
  auStack_ae8[0] = 1;
  (**(code **)(*(int *)*param_1 + 0x8c))();
  if (param_1[0x11c] != 3) {
    apiStack_b00[1] = (int *)*param_1;
    piStack_af4 = (int *)0x1;
    uStack_af8 = 0;
    apiStack_b00[0] = (int *)0x5c2280;
    (**(code **)(*apiStack_b00[1] + 0x94))();
    param_1[0x11c] = 3;
  }
  if (param_1[0x11f] != 3) {
    apiStack_b00[1] = (int *)*param_1;
    piStack_af4 = (int *)0x4;
    uStack_af8 = 0;
    apiStack_b00[0] = (int *)0x5c229e;
    (**(code **)(*apiStack_b00[1] + 0x94))();
    param_1[0x11f] = 3;
  }
  if ((*(byte *)(param_1 + 0x2e) & 4) == 0) {
    piStack_af4 = (int *)*param_1;
    uStack_af8 = 0x5c22c2;
    iVar3 = (**(code **)(*piStack_af4 + 0x98))();
    if (iVar3 != 0) {
      piStack_af4 = (int *)s_NI_D3D_Renderer_WARNING___s_006454a8;
      apiStack_b00[1] = (int *)auStack_6d4;
      uStack_af8 = 0xfe;
      apiStack_b00[0] = (int *)0x5c22e2;
      FUN_00606b4c();
      apiStack_b00[0] = (int *)s_Creation_failed__3D_Device_canno_00646d30;
      FUN_00606b4c();
      apiStack_b28[3] = (int *)0x5c2312;
      _strncpy(&DAT_00658ce8,s_Creation_failed__3D_Device_canno_00646d30,0xff);
      return 0;
    }
  }
  if ((1 < *(ushort *)(param_1 + 0x2f)) && (1 < *(ushort *)((int)param_1 + 0xbe))) {
    if ((param_1[1] & 0x4000U) != 0) {
      param_1[0x3d] = param_1[0x3d] | 4;
    }
    if (cStack_14 != '\0') {
      if (((uint)param_1[0x3d] >> 2 & 1) == 0) {
        uVar12 = 0xffffffff;
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = 1;
      }
      uVar10 = 0;
      do {
        apiStack_b00[1] = (int *)0x5c23d0;
        uStack_af8 = uVar10;
        piStack_af4 = (int *)uVar12;
        iVar3 = FUN_005bf920();
        aiStack_a0c[uVar10 + 8] = iVar3;
        apiStack_b00[1] = (int *)0x5c23e4;
        uStack_af8 = uVar10;
        piStack_af4 = (int *)uVar8;
        uVar4 = FUN_005bf920();
        auStack_9d0[uVar10 + 4] = uVar4;
        uVar10 = uVar10 + 1;
      } while (uVar10 < 10);
      apiStack_b00[0] = (int *)*param_1;
      piStack_af4 = (int *)0x0;
      uStack_af8 = 0xb;
      apiStack_b00[1] = (int *)0x0;
      param_1[0x123] = 0;
      auStack_9d0[3] = 0;
      uStack_998 = 0;
      (**(code **)(*apiStack_b00[0] + 0x94))();
      param_1[0x12f] = 0;
      (**(code **)(*(int *)*param_1 + 0x94))();
      pbVar7 = abStack_4f4;
      uStack_af8 = 0;
      do {
        apiStack_b00[0] = (int *)0x0;
        do {
          FUN_005c1ec0();
          apiStack_b00[1] = (int *)0x0;
          do {
            iVar3 = aiStack_a0c[(int)apiStack_b00[1]];
            uStack_aec = 0;
            do {
              if ((iVar3 == 0) || (*(int *)((int)aiStack_a0c + uStack_aec) == 0)) {
                *pbVar7 = 0;
              }
              else {
                apiStack_b28[3] = (int *)*param_1;
                apiStack_b28[2] = (int *)0x5c24ab;
                (**(code **)(*apiStack_b28[3] + 0x8c))();
                apiStack_b28[2] = *(int **)((int)aiStack_a0c + uStack_aec + 0x20);
                apiStack_b28[0] = (int *)*param_1;
                apiStack_b28[1] = (int *)0x1;
                piStack_b2c = (int *)0x5c24c1;
                (**(code **)(*apiStack_b28[0] + 0x8c))();
                piStack_b2c = (int *)0x1;
                if (((uint)param_1[0x3d] >> 3 & 1) == 0) {
                  pcStack_b34 = (char *)0x2;
                }
                else {
                  piStack_b30 = (int *)0x2;
                  pcStack_b34 = (char *)0x5c24d9;
                  FUN_005c1e00();
                  pcStack_b34 = (char *)0x0;
                }
                piStack_b2c = (int *)0x1;
                piStack_b30 = (int *)0x1;
                piStack_b38 = (int *)0x5c24eb;
                FUN_005c2050();
                piStack_b2c = (int *)*param_1;
                piStack_b30 = (int *)0x5c24f4;
                (**(code **)(*piStack_b2c + 0x14))();
                piStack_b30 = (int *)0x1;
                pcStack_b34 = (char *)0x6;
                puVar15 = auStack_9d0;
                for (iVar5 = 0x30; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar15 = 0;
                  puVar15 = puVar15 + 1;
                }
                piStack_b44 = (int *)*param_1;
                piStack_b38 = auStack_9d0;
                piStack_b3c = (int *)0x1c4;
                piStack_b40 = (int *)&DAT_00000004;
                auStack_9d0[9] = 0x40000000;
                uStack_990 = 0x40000000;
                uStack_950 = 0x40000000;
                uStack_92c = 0x40000000;
                uStack_924 = 0x3f000000;
                uStack_944 = 0x3f000000;
                uStack_964 = 0x3f000000;
                uStack_984 = 0x3f000000;
                auStack_9d0[0xb] = 0x3f000000;
                auStack_9d0[3] = 0x3f000000;
                uStack_928 = 0x3f000000;
                uStack_948 = 0x3f000000;
                uStack_968 = 0x3f000000;
                uStack_988 = 0x3f000000;
                auStack_9d0[10] = 0x3f000000;
                auStack_9d0[2] = 0x3f000000;
                piStack_b48 = (int *)0x5c25d0;
                (**(code **)(*piStack_b44 + 100))();
                piStack_b48 = (int *)*param_1;
                ppiStack_b4c = (int **)0x5c25d9;
                (**(code **)(*piStack_b48 + 0x18))();
                ppiStack_b50 = (int **)*param_1;
                ppiStack_b4c = &piStack_b2c;
                piStack_b2c = (int *)0x0;
                piStack_b54 = (int *)0x5c25ee;
                iVar5 = (*(code *)(*ppiStack_b50)[0x26])();
                if (iVar5 == 0) {
                  if (piStack_af4 < 2) {
                    iVar5 = *(int *)((int)auStack_ae8 + uStack_af8);
                    if (iVar5 == 0) {
                      apiStack_b28[2] = (int *)*param_1;
                      apiStack_b28[3] = (int *)0x1;
                      apiStack_b28[1] = (int *)0x5c2692;
                      (**(code **)(*apiStack_b28[2] + 0x94))();
                      piStack_b30 = (int *)*param_1;
                      apiStack_b28[1] = (int *)0x2;
                      apiStack_b28[0] = (int *)0x11;
                      piStack_b2c = (int *)0x1;
                      pcStack_b34 = (char *)0x5c26a4;
                      (**(code **)(*piStack_b30 + 0x94))();
                      piStack_b40 = (int *)*param_1;
                      pcStack_b34 = (char *)0x3;
                      piStack_b38 = (undefined4 *)0x12;
                      piStack_b3c = (int *)0x1;
                      piStack_b44 = (int *)0x5c26b6;
                      (**(code **)(*piStack_b40 + 0x94))();
                      piStack_b44 = (int *)*param_1;
                      piStack_b48 = (int *)0x5c26bf;
                      (**(code **)(*piStack_b44 + 0x14))();
                      piStack_b48 = (int *)0x1;
                      ppiStack_b4c = (int **)0x6;
                      ppiStack_b50 = apiStack_b00;
                      piStack_b54 = (int *)0x1c4;
                      ppiVar14 = apiStack_b00;
                      for (iVar6 = 0x30; iVar6 != 0; iVar6 = iVar6 + -1) {
                        *ppiVar14 = (int *)0x0;
                        ppiVar14 = ppiVar14 + 1;
                      }
                      piStack_b5c = (int *)*param_1;
                      piStack_b58 = (int *)&DAT_00000004;
                      iStack_adc = 0x40000000;
                      piStack_af4 = (int *)0x3f000000;
                      iStack_ad8 = 0x3f000000;
                      uStack_af8 = 0x3f000000;
                      piStack_b60 = (int *)0x5c278c;
                      (**(code **)(*piStack_b5c + 100))();
                      piStack_b60 = (int *)*param_1;
                      ppiStack_b64 = (int **)0x5c2795;
                      (**(code **)(*piStack_b60 + 0x18))();
                      piStack_b68 = (int *)*param_1;
                      ppiStack_b64 = &piStack_b44;
                      piStack_b44 = (int *)0x0;
                      piStack_b6c = (int *)0x5c27aa;
                      iVar6 = (**(code **)(*piStack_b68 + 0x98))();
                      if (iVar6 != 0) {
                        param_1[0x3d] = param_1[0x3d] & 0xffffffef;
                      }
                      piStack_b6c = (int *)0x1;
                      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,0x10);
                      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,0x11,1);
                      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,0x12,1);
                    }
                    bVar2 = FUN_005c2190();
                    *pbVar7 = bVar2 | 0x80;
                    *(int *)((int)auStack_ae8 + uStack_af8) = iVar5 + 1;
                  }
                  else {
                    bVar2 = FUN_005c2190();
                    *pbVar7 = bVar2;
                    if (bVar2 == 0) {
                      *(int *)((int)&piStack_ae0 + uStack_af8) =
                           *(int *)((int)&piStack_ae0 + uStack_af8) + 1;
                    }
                    else {
                      *(int *)((int)&iStack_ad8 + uStack_af8) =
                           *(int *)((int)&iStack_ad8 + uStack_af8) + 1;
                    }
                  }
                }
                else {
                  bVar2 = FUN_005c2190();
                  *pbVar7 = bVar2;
                  if (bVar2 == 0) {
                    *(int *)((int)&piStack_ae0 + uStack_af8) =
                         *(int *)((int)&piStack_ae0 + uStack_af8) + 1;
                  }
                  else {
                    *(int *)((int)&iStack_ad8 + uStack_af8) =
                         *(int *)((int)&iStack_ad8 + uStack_af8) + 1;
                  }
                }
              }
              uVar10 = uStack_af8;
              uStack_aec = uStack_aec + 4;
              pbVar7 = pbVar7 + 1;
            } while (uStack_aec < 0x2c);
            apiStack_b00[1] = (int *)((int)apiStack_b00[1] + 1);
          } while (apiStack_b00[1] < (int *)0xb);
          apiStack_b00[0] = (int *)((int)apiStack_b00[0] + 1);
        } while (apiStack_b00[0] < (int *)0x5);
        if (*(int *)((int)auStack_ae8 + uStack_af8) != 0) {
          apiStack_b28[3] = (int *)auStack_6f4;
          apiStack_b28[2] = (int *)0x5c2890;
          FUN_00553aaf();
          apiStack_b28[2] = (int *)auStack_5f4;
          apiStack_b28[3] = (int *)0xfe;
          apiStack_b28[1] = (int *)0x5c28b2;
          FUN_00606b4c();
        }
        if (((~(byte)((uint)param_1[0x3d] >> 3) & 1) == 0) ||
           (*(ushort *)(param_1 + 0x2f) <= *(ushort *)((int)param_1 + 0xbe))) break;
        param_1[0x3d] = param_1[0x3d] | 8;
        apiStack_b28[2] = aiStack_8f4;
        apiStack_b28[3] = (int *)0xfe;
        apiStack_b28[1] = (int *)0x5c28fc;
        FUN_00606b4c();
        uStack_af8 = uVar10 + 4;
      } while (uStack_af8 < 8);
      if (auStack_ae8[1] < auStack_ae8[0]) {
        iVar3 = 0;
        uVar10 = param_1[0x3d] & 0xfffffff7;
LAB_005c299e:
        param_1[0x3d] = uVar10;
      }
      else if (auStack_ae8[0] == auStack_ae8[1]) {
        iVar3 = 0;
        param_1[0x3d] = param_1[0x3d] & 0xfffffff7;
      }
      else {
        if ((auStack_ae8[0] != 0) || (auStack_ae8[1] != 0)) {
          iVar3 = 1;
          uVar10 = param_1[0x3d] | 8;
          goto LAB_005c299e;
        }
        iVar3 = 0;
        param_1[0x3d] = param_1[0x3d] & 0xfffffff7;
      }
      apiStack_b28[2] = aiStack_8f4;
      apiStack_b28[3] = (int *)0xfe;
      apiStack_b28[1] = (int *)0x5c29bb;
      FUN_00606b4c();
      pbVar7 = abStack_4f4 + iVar3 * 0x25d;
      pbVar13 = (byte *)(param_1 + 0x7a);
      for (iVar5 = 0x97; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(int *)pbVar13 = *(int *)pbVar7;
        pbVar7 = pbVar7 + 4;
        pbVar13 = pbVar13 + 4;
      }
      apiStack_b28[3] = aiStack_7f4;
      *pbVar13 = *pbVar7;
      apiStack_b28[2] = (int *)0x5c29f2;
      FUN_00553aaf();
      apiStack_b28[2] = aiStack_7f4;
      apiStack_b28[1] = (int *)s_NI_D3D_Renderer___s_006454f0;
      piStack_b2c = aiStack_8f4;
      apiStack_b28[0] = (int *)0xfe;
      piStack_b30 = (int *)0x5c2a11;
      FUN_00606b4c();
      piStack_b30 = (int *)(&iStack_ad8)[iVar3];
      piStack_b38 = aiStack_7f4;
      pcStack_b34 = s__Creation___Number_of_available_m_00646a90;
      piStack_b3c = (int *)0x5c2a28;
      FUN_00553aaf();
      piStack_b3c = aiStack_7f4;
      piStack_b40 = (int *)s_NI_D3D_Renderer___s_006454f0;
      piStack_b48 = aiStack_8f4;
      piStack_b44 = (int *)0xfe;
      ppiStack_b4c = (int **)0x5c2a47;
      FUN_00606b4c();
      ppiStack_b4c = (int **)(&piStack_ae0)[iVar3];
      piStack_b54 = aiStack_7f4;
      ppiStack_b50 = (int **)s__Creation___Number_of_available_i_00646a4c;
      piStack_b58 = (int *)0x5c2a5e;
      FUN_00553aaf();
      apiStack_b28[2] = aiStack_8f4;
      apiStack_b28[3] = (int *)0xfe;
      apiStack_b28[1] = (int *)0x5c2a80;
      FUN_00606b4c();
      if ((aiStack_a0c[1] != 0) && (piStack_9dc != (int *)0x0)) {
        apiStack_b28[3] = (int *)*param_1;
        apiStack_b28[2] = (int *)0x5c2ab0;
        (**(code **)(*apiStack_b28[3] + 0x8c))();
        apiStack_b28[0] = (int *)*param_1;
        apiStack_b28[2] = piStack_9dc;
        apiStack_b28[1] = (int *)0x1;
        piStack_b2c = (int *)0x5c2ac3;
        (**(code **)(*apiStack_b28[0] + 0x8c))();
        piStack_b2c = (int *)0x1;
        piStack_b30 = (int *)0x1;
        if (((uint)param_1[0x3d] >> 3 & 1) == 0) {
          pcStack_b34 = (char *)0x2;
        }
        else {
          pcStack_b34 = (char *)0x0;
        }
        piStack_b38 = (int *)0x5c2ae0;
        FUN_005c2050();
        piStack_b38 = (int *)*param_1;
        piStack_b2c = (int *)0x1;
        piStack_b30 = (int *)0x1;
        pcStack_b34 = (char *)0x2;
        piStack_b3c = (int *)0x5c2af0;
        (**(code **)(*piStack_b38 + 0x94))();
        piStack_b48 = (int *)*param_1;
        piStack_b3c = (int *)0x1;
        piStack_b40 = (int *)&DAT_00000004;
        piStack_b44 = (int *)0x2;
        param_1[0x134] = 1;
        ppiStack_b4c = (int **)0x5c2b07;
        (**(code **)(*piStack_b48 + 0x94))();
        piStack_b58 = (int *)*param_1;
        ppiStack_b4c = (int **)0x1;
        ppiStack_b50 = (int **)0xc;
        piStack_b54 = (int *)0x0;
        param_1[0x137] = 1;
        piStack_b5c = (int *)0x5c2b1e;
        (**(code **)(*piStack_b58 + 0x94))();
        piStack_b68 = (int *)*param_1;
        piStack_b5c = (int *)0x3;
        piStack_b60 = (int *)0xc;
        ppiStack_b64 = (int **)0x1;
        piStack_b6c = (int *)0x5c2b2f;
        (**(code **)(*piStack_b68 + 0x94))();
        piVar9 = param_1 + 0x7d;
        piVar11 = (int *)0x0;
        piStack_b54 = piVar9;
        do {
          if ((char)*piStack_b54 < '\0') {
            piStack_b6c = piVar11;
            FUN_005c1ec0();
            piStack_b6c = (int *)*param_1;
            (**(code **)(*piStack_b6c + 0x14))();
            ppiVar14 = apiStack_b28;
            for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
              *ppiVar14 = (int *)0x0;
              ppiVar14 = ppiVar14 + 1;
            }
            auStack_ae8[0] = 0x40000000;
            iStack_adc = 0x3f000000;
            apiStack_b00[1] = (int *)0x3f000000;
            apiStack_b28[3] = (int *)0x3f000000;
            piStack_ae0 = (int *)0x3f000000;
            apiStack_b00[0] = (int *)0x3f000000;
            apiStack_b28[2] = (int *)0x3f000000;
            (**(code **)(*(int *)*param_1 + 100))((int *)*param_1,4,0x1c4,apiStack_b28,6,1);
            (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1);
            iVar3 = (**(code **)(*(int *)*param_1 + 0x98))((int *)*param_1,&piStack_b6c);
            if (iVar3 != 0) {
              param_1[0x3d] = param_1[0x3d] & 0xffffffdf;
              break;
            }
          }
          piVar11 = (int *)((int)piVar11 + 1);
          piStack_b54 = (int *)((int)piStack_b54 + 0x79);
        } while (piVar11 < (int *)0x5);
        piStack_b6c = (int *)0x1;
        (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,0,0xc);
        (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,0xc,1);
        if ((param_1[0x19] & 0x20000U) != 0) {
          apiStack_b28[2] = (int *)*param_1;
          apiStack_b28[3] = (int *)0x0;
          apiStack_b28[1] = (int *)0x5c2caa;
          (**(code **)(*apiStack_b28[2] + 0x94))();
          piStack_b30 = (int *)*param_1;
          apiStack_b28[1] = (int *)0x2;
          apiStack_b28[0] = (int *)0x11;
          piStack_b2c = (int *)0x0;
          pcStack_b34 = (char *)0x5c2cbc;
          (**(code **)(*piStack_b30 + 0x94))();
          piStack_b40 = (int *)*param_1;
          pcStack_b34 = (char *)0x3;
          piStack_b38 = (int *)0x12;
          piStack_b3c = (int *)0x0;
          piStack_b44 = (int *)0x5c2cce;
          (**(code **)(*piStack_b40 + 0x94))();
          ppiStack_b50 = (int **)*param_1;
          piStack_b44 = (int *)0x2;
          piStack_b48 = (int *)0x10;
          ppiStack_b4c = (int **)0x1;
          piStack_b54 = (int *)0x5c2ce0;
          (*(code *)(*ppiStack_b50)[0x25])();
          piStack_b60 = (int *)*param_1;
          piStack_b54 = (int *)0x2;
          piStack_b58 = (int *)0x11;
          piStack_b5c = (int *)0x1;
          ppiStack_b64 = (int **)0x5c2cf2;
          (**(code **)(*piStack_b60 + 0x94))();
          ppiStack_b64 = (int **)0x3;
          piStack_b68 = (int *)0x12;
          piStack_b6c = (int *)0x1;
          (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1);
          uVar10 = 0;
          do {
            if ((char)*piVar9 < '\0') {
              FUN_005c1ec0();
              (**(code **)(*(int *)*param_1 + 0x14))();
              apiStack_b28[3] = (int *)0x6;
              puVar15 = (undefined4 *)&stack0xfffff530;
              for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar15 = 0;
                puVar15 = puVar15 + 1;
              }
              piStack_b2c = (int *)*param_1;
              apiStack_b28[2] = (int *)&stack0xfffff530;
              apiStack_b28[1] = (int *)0x1c4;
              apiStack_b28[0] = (int *)&DAT_00000004;
              piStack_b30 = (int *)0x5c2ded;
              (**(code **)(*piStack_b2c + 100))();
              piStack_b30 = (int *)*param_1;
              pcStack_b34 = (char *)0x5c2df6;
              (**(code **)(*piStack_b30 + 0x18))();
              piStack_b38 = (int *)*param_1;
              pcStack_b34 = &stack0xfffff4ec;
              piStack_b3c = (int *)0x5c2e07;
              iVar3 = (**(code **)(*piStack_b38 + 0x98))();
              if (iVar3 != 0) {
                param_1[0x3d] = param_1[0x3d] & 0xfffffffd;
                break;
              }
            }
            uVar10 = uVar10 + 1;
            piVar9 = (int *)((int)piVar9 + 0x79);
          } while (uVar10 < 5);
        }
      }
      if ((~(byte)((uint)param_1[0x3d] >> 1) & 1) != 0) {
        apiStack_b28[3] = aiStack_8f4;
        apiStack_b28[2] = (int *)0x5c2e4c;
        FUN_00606b4c();
      }
      if ((~(byte)((uint)param_1[0x3d] >> 5) & 1) != 0) {
        apiStack_b28[3] = aiStack_8f4;
        apiStack_b28[2] = (int *)0x5c2e7b;
        FUN_00606b4c();
        apiStack_b28[2] = (int *)s__Creation___NI_D3D_Renderer_will_00646984;
        apiStack_b28[1] = (int *)s_NI_D3D_Renderer___s_006454f0;
        piStack_b2c = aiStack_8f4;
        apiStack_b28[0] = (int *)0xfe;
        piStack_b30 = (int *)0x5c2e97;
        FUN_00606b4c();
      }
      uVar10 = 0;
      do {
        if (*(int **)((int)aiStack_a0c + uVar10) != (int *)0x0) {
          (**(code **)(**(int **)((int)aiStack_a0c + uVar10) + 8))();
        }
        piVar9 = *(int **)((int)aiStack_a0c + uVar10 + 0x2c);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 8))();
        }
        uVar10 = uVar10 + 4;
      } while (uVar10 < 0x28);
      apiStack_b28[3] = (int *)0x5c2eda;
      (**(code **)(*(int *)*param_1 + 0x8c))();
      apiStack_b28[1] = (int *)*param_1;
      apiStack_b28[3] = (int *)0x0;
      apiStack_b28[2] = (int *)0x1;
      apiStack_b28[0] = (int *)0x5c2eea;
      (**(code **)(*apiStack_b28[1] + 0x8c))();
      piStack_b30 = (int *)*param_1;
      apiStack_b28[0] = (int *)0x0;
      piStack_b2c = (int *)0x0;
      pcStack_b34 = (char *)0x5c2efa;
      (**(code **)(*piStack_b30 + 0x8c))();
      piStack_b3c = (int *)*param_1;
      pcStack_b34 = (char *)0x0;
      piStack_b38 = (undefined4 *)0x1;
      piStack_b40 = (int *)0x5c2f0a;
      (**(code **)(*piStack_b3c + 0x8c))();
      goto LAB_005c2f0a;
    }
  }
  piStack_ae0 = (int *)0x0;
  param_1 = param_1 + 0x7a;
  do {
    iStack_adc = 0xb;
    do {
      uVar10 = 0;
      do {
        piStack_af4 = (int *)0x5c237c;
        uVar1 = FUN_005c2190();
        *(undefined1 *)((int)param_1 + uVar10) = uVar1;
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0xb);
      param_1 = (int *)((int)param_1 + 0xb);
      iStack_adc = iStack_adc + -1;
    } while (iStack_adc != 0);
    piStack_ae0 = (int *)((int)piStack_ae0 + 1);
  } while (piStack_ae0 < (int *)0x5);
  iStack_adc = 0;
LAB_005c2f0a:
  FUN_005c3560();
  return 1;
}


