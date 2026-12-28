
/* ==== FUN_005e9250 @ 005e9250 ==== 
 * signature: undefined FUN_005e9250(void)
 * body: 005e9250-005e98eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __fastcall FUN_005e9250(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  undefined4 *puVar15;
  float10 fVar16;
  float10 fVar17;
  int *local_40;
  undefined4 *local_30;
  undefined4 *local_2c;
  int local_24;
  int local_18;
  
  for (iVar12 = *(int *)(*(int *)(param_1 + 8) + 8); (iVar12 != 0 && (*(int *)(iVar12 + 0x14) == 0))
      ; iVar12 = *(int *)(*(int *)(iVar12 + 0x18) + 0xc)) {
    *(undefined4 *)(iVar12 + 0x14) = 1;
  }
  FUN_0041ea90();
  local_40 = *(int **)(param_1 + 8);
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_24 = 0;
  if (local_40 != (int *)0x0) {
LAB_005e92b0:
    if (100 < local_24) {
      for (puVar10 = *(undefined4 **)(param_1 + 8); puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)*puVar10) {
        pfVar1 = (float *)puVar10[2];
        FUN_005592b0(s__f__f__f_0065a6a8,(double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2]);
      }
      FUN_0041eae0();
      return s_Cannot_convert_0065a698;
    }
    while ((*(int *)(local_18 + 4) != 0 && (*(int *)(*(int *)(local_18 + 4) + 0xc) != 0))) {
      FUN_0041ed50();
    }
    pfVar1 = (float *)local_40[2];
    pfVar2 = (float *)local_40[3];
    for (puVar10 = *(undefined4 **)(param_1 + 8); puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)*puVar10) {
      fVar16 = (float10)FUN_004220b0();
      fVar17 = (float10)FUN_004220b0();
      FUN_0041ec10(puVar10,(float)(fVar17 + (float10)(float)fVar16));
    }
    if (*(int *)(local_18 + 4) != 0) {
      piVar11 = *(int **)(*(int *)(local_18 + 4) + 0xc);
      while (piVar11 != (int *)0x0) {
        if (((piVar11 != local_40) && (pfVar3 = (float *)piVar11[2], pfVar3 != (float *)local_40[3])
            ) && (1e-10 < (*(float *)local_40[2] - *pfVar3) * (float)local_40[5] +
                          (pfVar3[1] - ((float *)local_40[2])[1]) * (float)local_40[4])) {
          if (local_30 != (undefined4 *)0x0) {
            FUN_00423dd0();
          }
          local_30 = (undefined4 *)FUN_00423d90();
          if (local_30 == (undefined4 *)0x0) {
            local_30 = (undefined4 *)0x0;
          }
          else {
            puVar10 = local_30;
            for (iVar12 = 6; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar10 = 0;
              puVar10 = puVar10 + 1;
            }
            local_30[2] = pfVar3;
            local_30[3] = pfVar1;
            if ((pfVar3 != (float *)0x0) && (pfVar1 != (float *)0x0)) {
              local_30[4] = *pfVar1 - *pfVar3;
              local_30[5] = pfVar1[1] - pfVar3[1];
            }
          }
          if (local_2c != (undefined4 *)0x0) {
            FUN_00423dd0();
          }
          local_2c = (undefined4 *)FUN_00423d90();
          if (local_2c == (undefined4 *)0x0) {
            local_2c = (undefined4 *)0x0;
          }
          else {
            puVar10 = local_2c;
            for (iVar12 = 6; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar10 = 0;
              puVar10 = puVar10 + 1;
            }
            local_2c[2] = pfVar2;
            local_2c[3] = pfVar3;
            if ((pfVar2 != (float *)0x0) && (pfVar3 != (float *)0x0)) {
              local_2c[4] = *pfVar3 - *pfVar2;
              local_2c[5] = pfVar3[1] - pfVar2[1];
            }
          }
          for (puVar10 = *(undefined4 **)(param_1 + 8); puVar10 != (undefined4 *)0x0;
              puVar10 = (undefined4 *)*puVar10) {
            pfVar4 = (float *)puVar10[2];
            if (pfVar1 == (float *)0x0) {
              if ((pfVar4 == pfVar3) || ((float *)puVar10[3] == pfVar3)) goto LAB_005e9499;
LAB_005e9481:
              iVar12 = FUN_005e8d30();
              if (iVar12 == 0) goto LAB_005e9499;
LAB_005e9567:
              if (*(int *)(local_18 + 4) == 0) goto LAB_005e9584;
              iVar12 = *(int *)(*(int *)(local_18 + 4) + 0xc);
              goto joined_r0x005e9577;
            }
            if (((pfVar4 != pfVar3) || ((float *)puVar10[3] != pfVar1)) &&
               (((float *)puVar10[3] != pfVar3 || (pfVar4 != pfVar1)))) goto LAB_005e9481;
LAB_005e9499:
            pfVar4 = (float *)puVar10[2];
            if (pfVar3 == (float *)0x0) {
              if ((pfVar4 != pfVar2) && ((float *)puVar10[3] != pfVar2)) {
LAB_005e94bd:
                iVar12 = FUN_005e8d30();
                if (iVar12 != 0) goto LAB_005e9567;
              }
            }
            else if (((pfVar4 != pfVar2) || ((float *)puVar10[3] != pfVar3)) &&
                    (((float *)puVar10[3] != pfVar2 || (pfVar4 != pfVar3)))) goto LAB_005e94bd;
          }
          piVar14 = *(int **)(param_1 + 8);
          if (piVar14 == (int *)0x0) {
LAB_005e95c7:
            puVar10 = (undefined4 *)FUN_00423d90();
            if (puVar10 == (undefined4 *)0x0) {
              puVar10 = (undefined4 *)0x0;
            }
            else {
              fVar5 = pfVar3[4];
              fVar6 = pfVar2[4];
              fVar7 = pfVar1[4];
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = 0;
              puVar10[3] = 0;
              puVar10[4] = 0;
              puVar10[2] = fVar7;
              puVar10[3] = fVar5;
              puVar10[4] = fVar6;
            }
            *puVar10 = *(undefined4 *)(param_1 + 0x10);
            if (*(int *)(param_1 + 0x10) != 0) {
              *(undefined4 **)(*(int *)(param_1 + 0x10) + 4) = puVar10;
            }
            puVar10[1] = 0;
            *(undefined4 **)(param_1 + 0x10) = puVar10;
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            if ((int *)local_40[1] == (int *)0x0) {
              *(int *)(param_1 + 8) = *local_40;
            }
            else {
              *(int *)local_40[1] = *local_40;
            }
            if (*local_40 != 0) {
              *(int *)(*local_40 + 4) = local_40[1];
            }
            *local_40 = -1;
            bVar8 = false;
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
            bVar9 = false;
            if (local_40 != (int *)0x0) {
              FUN_00423dd0();
            }
            piVar11 = *(int **)(param_1 + 8);
            if (*(int **)(param_1 + 8) != (int *)0x0) goto LAB_005e9680;
            goto LAB_005e9771;
          }
          while (((pfVar4 = (float *)piVar14[2],
                  (*(float *)local_40[2] - *pfVar4) * (float)local_40[5] +
                  (pfVar4[1] - ((float *)local_40[2])[1]) * (float)local_40[4] <= 1e-10 ||
                  ((*(float *)local_2c[2] - *pfVar4) * (float)local_2c[5] +
                   (pfVar4[1] - ((float *)local_2c[2])[1]) * (float)local_2c[4] <= 1e-10)) ||
                 ((*(float *)local_30[2] - *pfVar4) * (float)local_30[5] +
                  (pfVar4[1] - ((float *)local_30[2])[1]) * (float)local_30[4] <= 1e-10))) {
            piVar14 = (int *)*piVar14;
            if (piVar14 == (int *)0x0) goto LAB_005e95c7;
          }
          iVar12 = *piVar11;
joined_r0x005e9577:
          if (iVar12 == 0) {
LAB_005e9584:
            FUN_005592b0();
            _DAT_00000000 = 0;
          }
        }
        FUN_0041ed50();
        if (*(int *)(local_18 + 4) == 0) break;
        piVar11 = *(int **)(*(int *)(local_18 + 4) + 0xc);
      }
    }
    goto LAB_005e983b;
  }
LAB_005e986c:
  iVar12 = *(int *)(*(int *)(param_1 + 4) + 0x14);
  while (iVar12 = iVar12 + -1, -1 < iVar12) {
    if (*(int *)(*(int *)(param_1 + 0x1c) + iVar12 * 4) != 0) {
      FUN_00423dd0();
    }
  }
  FUN_0041eae0();
  return (char *)0x0;
LAB_005e9680:
  do {
    piVar14 = (int *)*piVar11;
    pfVar4 = (float *)piVar11[2];
    if (pfVar1 == (float *)0x0) {
      if ((pfVar4 == pfVar3) || (pfVar13 = (float *)piVar11[3], pfVar13 == pfVar3))
      goto LAB_005e96b4;
LAB_005e96f3:
      if (piVar11 != (int *)0x0) {
        if (pfVar2 == (float *)0x0) {
          if ((pfVar4 == pfVar3) || (pfVar13 == pfVar3)) {
LAB_005e9719:
            if ((int *)piVar11[1] == (int *)0x0) {
              *(int *)(param_1 + 8) = *piVar11;
            }
            else {
              *(int *)piVar11[1] = *piVar11;
            }
            if (*piVar11 != 0) {
              *(int *)(*piVar11 + 4) = piVar11[1];
            }
            *piVar11 = -1;
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
            bVar9 = true;
            FUN_00423dd0();
          }
        }
        else if (((pfVar4 == pfVar3) && (pfVar13 == pfVar2)) ||
                ((pfVar13 == pfVar3 && (pfVar4 == pfVar2)))) goto LAB_005e9719;
      }
    }
    else {
      if (((pfVar4 != pfVar3) || ((float *)piVar11[3] != pfVar1)) &&
         ((pfVar13 = (float *)piVar11[3], pfVar13 != pfVar3 || (pfVar4 != pfVar1))))
      goto LAB_005e96f3;
LAB_005e96b4:
      if ((int *)piVar11[1] == (int *)0x0) {
        *(int *)(param_1 + 8) = *piVar11;
      }
      else {
        *(int *)piVar11[1] = *piVar11;
      }
      if (*piVar11 != 0) {
        *(int *)(*piVar11 + 4) = piVar11[1];
      }
      *piVar11 = -1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      bVar8 = true;
      if (piVar11 != (int *)0x0) {
        FUN_00423dd0();
      }
    }
    piVar11 = piVar14;
  } while (piVar14 != (int *)0x0);
  if (!bVar8) {
LAB_005e9771:
    puVar10 = (undefined4 *)FUN_00423d90();
    if (puVar10 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar15 = puVar10;
      for (iVar12 = 6; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      }
      puVar10[2] = pfVar1;
      puVar10[3] = pfVar3;
      if ((pfVar1 != (float *)0x0) && (pfVar3 != (float *)0x0)) {
        puVar10[4] = *pfVar3 - *pfVar1;
        puVar10[5] = pfVar3[1] - pfVar1[1];
      }
    }
    *puVar10 = *(undefined4 *)(param_1 + 8);
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 **)(*(int *)(param_1 + 8) + 4) = puVar10;
    }
    puVar10[1] = 0;
    *(undefined4 **)(param_1 + 8) = puVar10;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  if (!bVar9) {
    puVar10 = (undefined4 *)FUN_00423d90();
    if (puVar10 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar15 = puVar10;
      for (iVar12 = 6; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      }
      puVar10[2] = pfVar3;
      puVar10[3] = pfVar2;
      if ((pfVar3 != (float *)0x0) && (pfVar2 != (float *)0x0)) {
        puVar10[4] = *pfVar2 - *pfVar3;
        puVar10[5] = pfVar2[1] - pfVar3[1];
      }
    }
    *puVar10 = *(undefined4 *)(param_1 + 8);
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 **)(*(int *)(param_1 + 8) + 4) = puVar10;
    }
    puVar10[1] = 0;
    *(undefined4 **)(param_1 + 8) = puVar10;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
LAB_005e983b:
  local_40 = *(int **)(param_1 + 8);
  local_24 = local_24 + 1;
  if (local_40 == (int *)0x0) goto code_r0x005e984a;
  goto LAB_005e92b0;
code_r0x005e984a:
  if (local_30 != (undefined4 *)0x0) {
    FUN_00423dd0();
  }
  if (local_2c != (undefined4 *)0x0) {
    FUN_00423dd0();
  }
  goto LAB_005e986c;
}


