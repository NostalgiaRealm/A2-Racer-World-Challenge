
/* ==== FUN_005dd7e0 @ 005dd7e0 ==== 
 * signature: undefined FUN_005dd7e0(void)
 * body: 005dd7e0-005dde21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __fastcall FUN_005dd7e0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  int *local_3c;
  undefined4 *local_34;
  undefined4 *local_30;
  int local_20;
  int local_18;
  
  for (iVar13 = *(int *)(*(int *)(param_1 + 8) + 8); (iVar13 != 0 && (*(int *)(iVar13 + 0x14) == 0))
      ; iVar13 = *(int *)(*(int *)(iVar13 + 0x18) + 0xc)) {
    *(undefined4 *)(iVar13 + 0x14) = 1;
  }
  FUN_0041e410();
  local_3c = *(int **)(param_1 + 8);
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_20 = 0;
  if (local_3c != (int *)0x0) {
LAB_005dd840:
    if (100 < local_20) {
      for (puVar11 = *(undefined4 **)(param_1 + 8); puVar11 != (undefined4 *)0x0;
          puVar11 = (undefined4 *)*puVar11) {
        pfVar1 = (float *)puVar11[2];
        FUN_00553760(s__f__f__f_0064c0c4,(double)*pfVar1,(double)pfVar1[1],(double)pfVar1[2]);
      }
      FUN_0041e470();
      return s_Cannot_convert_0064c0b4;
    }
    while ((*(int *)(local_18 + 4) != 0 && (*(int *)(*(int *)(local_18 + 4) + 0xc) != 0))) {
      FUN_0041e6e0();
    }
    pfVar1 = (float *)local_3c[2];
    pfVar2 = (float *)local_3c[3];
    for (puVar11 = *(undefined4 **)(param_1 + 8); puVar11 != (undefined4 *)0x0;
        puVar11 = (undefined4 *)*puVar11) {
      fVar16 = (float10)FUN_00421940();
      fVar17 = (float10)FUN_00421940();
      FUN_0041e5a0(puVar11,(float)(fVar17 + (float10)(float)fVar16));
    }
    if (*(int *)(local_18 + 4) != 0) {
      piVar12 = *(int **)(*(int *)(local_18 + 4) + 0xc);
      while (piVar12 != (int *)0x0) {
        if (((piVar12 != local_3c) && (pfVar3 = (float *)piVar12[2], pfVar3 != (float *)local_3c[3])
            ) && (fVar5 = (*(float *)local_3c[2] - *pfVar3) * (float)local_3c[5] +
                          (pfVar3[1] - ((float *)local_3c[2])[1]) * (float)local_3c[4],
                 fVar5 < 1e-10 == (fVar5 == 1e-10))) {
          if (local_34 != (undefined4 *)0x0) {
            thunk_FUN_00479b20();
          }
          local_34 = (undefined4 *)thunk_FUN_00479a60();
          if (local_34 == (undefined4 *)0x0) {
            local_34 = (undefined4 *)0x0;
          }
          else {
            puVar11 = local_34;
            for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
            local_34[2] = pfVar3;
            local_34[3] = pfVar1;
            if (pfVar1 != (float *)0x0) {
              local_34[4] = *pfVar1 - *pfVar3;
              local_34[5] = pfVar1[1] - pfVar3[1];
            }
          }
          if (local_30 != (undefined4 *)0x0) {
            thunk_FUN_00479b20();
          }
          local_30 = (undefined4 *)thunk_FUN_00479a60();
          if (local_30 == (undefined4 *)0x0) {
            local_30 = (undefined4 *)0x0;
          }
          else {
            puVar11 = local_30;
            for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
            local_30[2] = pfVar2;
            local_30[3] = pfVar3;
            if (pfVar2 != (float *)0x0) {
              local_30[4] = *pfVar3 - *pfVar2;
              local_30[5] = pfVar3[1] - pfVar2[1];
            }
          }
          puVar11 = *(undefined4 **)(param_1 + 8);
          for (puVar14 = puVar11; puVar14 != (undefined4 *)0x0; puVar14 = (undefined4 *)*puVar14) {
            pfVar4 = (float *)puVar14[2];
            if (pfVar1 == (float *)0x0) {
              if ((pfVar4 == pfVar3) || ((float *)puVar14[3] == pfVar3)) goto LAB_005dda1c;
LAB_005dda08:
              iVar13 = FUN_005dd2d0();
              if (iVar13 == 0) goto LAB_005dda1c;
LAB_005ddad9:
              if (*(int *)(local_18 + 4) == 0) goto LAB_005ddaf4;
              iVar13 = *(int *)(*(int *)(local_18 + 4) + 0xc);
              goto LAB_005ddaf2;
            }
            if (((pfVar4 != pfVar3) || ((float *)puVar14[3] != pfVar1)) &&
               (((float *)puVar14[3] != pfVar3 || (pfVar4 != pfVar1)))) goto LAB_005dda08;
LAB_005dda1c:
            if ((((pfVar4 != pfVar2) || ((float *)puVar14[3] != pfVar3)) &&
                (((float *)puVar14[3] != pfVar2 || (pfVar4 != pfVar3)))) &&
               (iVar13 = FUN_005dd2d0(), iVar13 != 0)) goto LAB_005ddad9;
          }
          if (puVar11 == (undefined4 *)0x0) {
LAB_005ddb37:
            puVar11 = (undefined4 *)thunk_FUN_00479a60();
            if (puVar11 == (undefined4 *)0x0) {
              puVar11 = (undefined4 *)0x0;
            }
            else {
              fVar5 = pfVar3[4];
              fVar6 = pfVar2[4];
              fVar7 = pfVar1[4];
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar11[3] = 0;
              puVar11[4] = 0;
              puVar11[2] = fVar7;
              puVar11[3] = fVar5;
              puVar11[4] = fVar6;
            }
            *puVar11 = *(undefined4 *)(param_1 + 0x10);
            if (*(int *)(param_1 + 0x10) != 0) {
              *(undefined4 **)(*(int *)(param_1 + 0x10) + 4) = puVar11;
            }
            puVar11[1] = 0;
            *(undefined4 **)(param_1 + 0x10) = puVar11;
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            if ((int *)local_3c[1] == (int *)0x0) {
              *(int *)(param_1 + 8) = *local_3c;
            }
            else {
              *(int *)local_3c[1] = *local_3c;
            }
            if (*local_3c != 0) {
              *(int *)(*local_3c + 4) = local_3c[1];
            }
            *local_3c = -1;
            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
            bVar9 = false;
            bVar10 = false;
            thunk_FUN_00479b20();
            piVar12 = *(int **)(param_1 + 8);
            if (*(int **)(param_1 + 8) != (int *)0x0) goto LAB_005ddbe0;
            goto LAB_005ddc99;
          }
          while (((pfVar4 = (float *)puVar11[2],
                  fVar5 = (*(float *)local_3c[2] - *pfVar4) * (float)local_3c[5] +
                          (pfVar4[1] - ((float *)local_3c[2])[1]) * (float)local_3c[4],
                  fVar5 < 1e-10 != (fVar5 == 1e-10) ||
                  (fVar5 = (*(float *)local_30[2] - *pfVar4) * (float)local_30[5] +
                           (pfVar4[1] - ((float *)local_30[2])[1]) * (float)local_30[4],
                  fVar5 < 1e-10 != (fVar5 == 1e-10))) ||
                 (fVar5 = (*(float *)local_34[2] - *pfVar4) * (float)local_34[5] +
                          (pfVar4[1] - ((float *)local_34[2])[1]) * (float)local_34[4],
                 fVar5 < 1e-10 != (fVar5 == 1e-10)))) {
            puVar11 = (undefined4 *)*puVar11;
            if (puVar11 == (undefined4 *)0x0) goto LAB_005ddb37;
          }
          iVar13 = *piVar12;
LAB_005ddaf2:
          if (iVar13 == 0) {
LAB_005ddaf4:
            FUN_00553760();
            _DAT_00000000 = 0;
          }
        }
        FUN_0041e6e0();
        if (*(int *)(local_18 + 4) == 0) break;
        piVar12 = *(int **)(*(int *)(local_18 + 4) + 0xc);
      }
    }
    goto LAB_005ddd63;
  }
LAB_005ddd98:
  iVar13 = *(int *)(*(int *)(param_1 + 4) + 0x14);
  while (iVar13 = iVar13 + -1, -1 < iVar13) {
    if (*(int *)(*(int *)(param_1 + 0x1c) + iVar13 * 4) != 0) {
      thunk_FUN_00479b20();
    }
  }
  FUN_0041e470();
  return (char *)0x0;
LAB_005ddbe0:
  do {
    piVar8 = (int *)*piVar12;
    pfVar4 = (float *)piVar12[2];
    if (pfVar1 == (float *)0x0) {
      if (pfVar4 != pfVar3) {
        bVar15 = (float *)piVar12[3] == pfVar3;
LAB_005ddc06:
        if (!bVar15) goto LAB_005ddc29;
      }
LAB_005ddc08:
      if ((undefined4 *)piVar12[1] == (undefined4 *)0x0) {
        *(int **)(param_1 + 8) = piVar8;
      }
      else {
        *(undefined4 *)piVar12[1] = piVar8;
      }
      if (*piVar12 != 0) {
        *(int *)(*piVar12 + 4) = piVar12[1];
      }
      bVar9 = true;
LAB_005ddc75:
      *piVar12 = -1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      thunk_FUN_00479b20();
    }
    else {
      if ((pfVar4 == pfVar3) && ((float *)piVar12[3] == pfVar1)) goto LAB_005ddc08;
      if ((float *)piVar12[3] == pfVar3) {
        bVar15 = pfVar4 == pfVar1;
        goto LAB_005ddc06;
      }
LAB_005ddc29:
      pfVar4 = (float *)piVar12[2];
      if (pfVar2 == (float *)0x0) {
        if (pfVar4 != pfVar3) {
          bVar15 = (float *)piVar12[3] == pfVar3;
LAB_005ddc4d:
          if (!bVar15) goto LAB_005ddc8b;
        }
LAB_005ddc4f:
        if ((int *)piVar12[1] == (int *)0x0) {
          *(int *)(param_1 + 8) = *piVar12;
        }
        else {
          *(int *)piVar12[1] = *piVar12;
        }
        if (*piVar12 != 0) {
          *(int *)(*piVar12 + 4) = piVar12[1];
        }
        bVar10 = true;
        goto LAB_005ddc75;
      }
      if ((pfVar4 == pfVar3) && ((float *)piVar12[3] == pfVar2)) goto LAB_005ddc4f;
      if ((float *)piVar12[3] == pfVar3) {
        bVar15 = pfVar4 == pfVar2;
        goto LAB_005ddc4d;
      }
    }
LAB_005ddc8b:
    piVar12 = piVar8;
  } while (piVar8 != (int *)0x0);
  if (!bVar9) {
LAB_005ddc99:
    puVar11 = (undefined4 *)thunk_FUN_00479a60();
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar14 = puVar11;
      for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      puVar11[2] = pfVar1;
      puVar11[3] = pfVar3;
      if ((pfVar1 != (float *)0x0) && (pfVar3 != (float *)0x0)) {
        puVar11[4] = *pfVar3 - *pfVar1;
        puVar11[5] = pfVar3[1] - pfVar1[1];
      }
    }
    *puVar11 = *(undefined4 *)(param_1 + 8);
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 **)(*(int *)(param_1 + 8) + 4) = puVar11;
    }
    puVar11[1] = 0;
    *(undefined4 **)(param_1 + 8) = puVar11;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  if (!bVar10) {
    puVar11 = (undefined4 *)thunk_FUN_00479a60();
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar14 = puVar11;
      for (iVar13 = 6; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      puVar11[2] = pfVar3;
      puVar11[3] = pfVar2;
      if ((pfVar3 != (float *)0x0) && (pfVar2 != (float *)0x0)) {
        puVar11[4] = *pfVar2 - *pfVar3;
        puVar11[5] = pfVar2[1] - pfVar3[1];
      }
    }
    *puVar11 = *(undefined4 *)(param_1 + 8);
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 **)(*(int *)(param_1 + 8) + 4) = puVar11;
    }
    puVar11[1] = 0;
    *(undefined4 **)(param_1 + 8) = puVar11;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
LAB_005ddd63:
  local_3c = *(int **)(param_1 + 8);
  local_20 = local_20 + 1;
  if (local_3c == (int *)0x0) goto code_r0x005ddd76;
  goto LAB_005dd840;
code_r0x005ddd76:
  if (local_34 != (undefined4 *)0x0) {
    thunk_FUN_00479b20();
  }
  if (local_30 != (undefined4 *)0x0) {
    thunk_FUN_00479b20();
  }
  goto LAB_005ddd98;
}


