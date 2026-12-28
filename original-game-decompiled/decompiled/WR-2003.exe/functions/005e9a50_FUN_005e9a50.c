
/* ==== FUN_005e9a50 @ 005e9a50 ==== 
 * signature: undefined FUN_005e9a50(void)
 * body: 005e9a50-005e9fcf
 */

char * __fastcall FUN_005e9a50(int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  int *piVar15;
  int local_6c;
  float *local_64;
  undefined4 *local_58;
  int *local_54;
  int local_4c;
  float *local_48;
  float *local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  float *local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  piVar15 = (int *)*param_1;
  iVar6 = *piVar15;
  iVar7 = FUN_00423d90(0x10);
  if (iVar7 == 0) {
    local_6c = 0;
  }
  else {
    local_6c = FUN_004298e0((iVar6 + -2) * 6,8,0);
  }
  iVar6 = piVar15[4];
  pfVar13 = (float *)piVar15[5];
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    local_58 = (undefined4 *)FUN_00423d90(0x20);
    if (local_58 == (undefined4 *)0x0) {
      local_58 = (undefined4 *)0x0;
    }
    else {
      local_58[2] = 0;
      local_58[3] = 0;
      local_58[4] = 0;
      local_58[5] = 0;
      puVar9 = local_58;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      *local_58 = param_1;
      local_58[1] = pfVar13;
    }
    iVar7 = FUN_005e8f40();
    if (iVar7 != 0) {
      FUN_005592b0(s_make_triangles_calc_line_represe_0065a768,iVar7);
      return s_No_2d_representation_0065a750;
    }
    iVar7 = FUN_005e9250();
    if (iVar7 != 0) {
      FUN_005592b0(s_make_triangles_calc_triangle_rep_0065a71c,iVar7);
      return s_no_3d_representation_0065a704;
    }
    for (puVar9 = (undefined4 *)local_58[4]; puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)*puVar9) {
      iVar7 = param_1[0xe];
      pfVar4 = (float *)(iVar7 + puVar9[4] * 0x18);
      pfVar5 = (float *)(iVar7 + puVar9[3] * 0x18);
      local_20 = *(float *)(iVar7 + puVar9[3] * 0x18) - *pfVar4;
      local_64 = (float *)(iVar7 + puVar9[2] * 0x18);
      local_1c = pfVar5[1] - pfVar4[1];
      local_18 = pfVar5[2] - pfVar4[2];
      local_30 = *local_64 - *pfVar4;
      local_2c = local_64[1] - pfVar4[1];
      local_28 = local_64[2] - pfVar4[2];
      FUN_0041ef30(&local_20,&local_30);
      pfVar12 = pfVar5;
      if (local_10 * *pfVar13 + local_8 * pfVar13[2] + local_c * pfVar13[1] < 0.0) {
        pfVar12 = local_64;
        local_64 = pfVar5;
      }
      puVar8 = (undefined4 *)FUN_00423d90(0x9c);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8[3] = 0;
        puVar8[2] = 0;
        puVar8[1] = 0;
        puVar8[4] = 0;
        *(undefined1 *)(puVar8 + 5) = 0;
        *(undefined1 *)((int)puVar8 + 0x15) = 0;
        puVar8[6] = 0;
        *puVar8 = &PTR_FUN_00620364;
        puVar14 = puVar8 + 7;
        for (iVar7 = 0x1b; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
      }
      puVar8[1] = param_1[0xc];
      if (param_1[0xc] != 0) {
        *(undefined4 **)(param_1[0xc] + 8) = puVar8;
      }
      puVar8[2] = 0;
      param_1[0xc] = (int)puVar8;
      param_1[0xd] = param_1[0xd] + 1;
      *(undefined1 *)(puVar8 + 5) = 1;
      iVar7 = FUN_005db5a0();
      puVar1 = puVar8 + 7;
      puVar8[6] = param_1[0x10] + iVar7 * 0xc;
      *(undefined1 *)((int)puVar8 + 0x15) = 0;
      puVar14 = puVar8 + 0x10;
      *puVar1 = (uint)pfVar4;
      puVar8[8] = puVar8;
      puVar8[9] = puVar14;
      puVar8[10] = puVar8 + 0x19;
      puVar8[0xb] = 0;
      local_48 = pfVar12;
      local_44 = pfVar4;
      if (pfVar4 < pfVar12) {
        local_48 = pfVar4;
        local_44 = pfVar12;
      }
      iVar7 = FUN_00429960(&local_48);
      if (iVar7 == 0) {
        FUN_004299e0(&local_48,puVar1);
      }
      else {
        puVar8[0xc] = iVar7;
        *(uint **)(iVar7 + 0x14) = puVar1;
      }
      puVar2 = puVar8 + 0x19;
      puVar8[0x12] = puVar2;
      *puVar14 = pfVar12;
      puVar8[0x11] = puVar8;
      puVar8[0x13] = puVar8 + 7;
      puVar8[0x14] = 0;
      if (pfVar12 < local_64) {
        local_3c = local_64;
        local_40 = pfVar12;
      }
      else {
        local_40 = local_64;
        local_3c = pfVar12;
      }
      iVar7 = FUN_00429960(&local_40);
      if (iVar7 == 0) {
        FUN_004299e0(&local_40,puVar14);
      }
      else {
        puVar8[0x15] = iVar7;
        *(undefined4 **)(iVar7 + 0x14) = puVar14;
      }
      *puVar2 = local_64;
      puVar8[0x1a] = puVar8;
      puVar8[0x1b] = puVar8 + 7;
      puVar8[0x1c] = puVar8 + 0x10;
      puVar8[0x1d] = 0;
      if (local_64 < pfVar4) {
        local_38 = local_64;
        local_34 = pfVar4;
      }
      else {
        local_34 = local_64;
        local_38 = pfVar4;
      }
      iVar7 = FUN_00429960(&local_38);
      if (iVar7 == 0) {
        FUN_004299e0(&local_38,puVar2);
      }
      else {
        puVar8[0x1e] = iVar7;
        *(undefined4 **)(iVar7 + 0x14) = puVar2;
      }
    }
    if (local_58 != (undefined4 *)0x0) {
      FUN_005e8e60();
      FUN_00423dd0(local_58);
    }
    pfVar13 = pfVar13 + 8;
  }
  if (local_6c != 0) {
    FUN_00429910();
    FUN_00423dd0(local_6c);
  }
  iVar6 = param_1[0xc];
  do {
    if (iVar6 == 0) {
      return (char *)0x0;
    }
    puVar9 = (undefined4 *)FUN_00423d90(0x9c);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *puVar9 = &PTR_FUN_00620364;
      puVar9[3] = 0;
      puVar9[2] = 0;
      puVar9[1] = 0;
      puVar9[4] = 0;
      *(undefined1 *)(puVar9 + 5) = 0;
      *(undefined1 *)((int)puVar9 + 0x15) = 0;
      puVar9[6] = 0;
      puVar8 = puVar9 + 7;
      for (iVar7 = 0x1b; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
    }
    puVar9[1] = param_1[0xc];
    if (param_1[0xc] != 0) {
      *(undefined4 **)(param_1[0xc] + 8) = puVar9;
    }
    puVar9[2] = 0;
    local_54 = (int *)(iVar6 + 0x78);
    param_1[0xc] = (int)puVar9;
    param_1[0xd] = param_1[0xd] + 1;
    *(undefined1 *)(puVar9 + 5) = 1;
    puVar9[6] = 0;
    *(undefined1 *)((int)puVar9 + 0x15) = 1;
    puVar9[3] = iVar6;
    *(undefined4 **)(iVar6 + 0xc) = puVar9;
    piVar15 = puVar9 + 0x1b;
    iVar7 = 3;
    do {
      piVar15[-2] = **(int **)((iVar6 - (int)puVar9) + (int)piVar15);
      piVar3 = piVar15 + -2;
      piVar15[-1] = (int)puVar9;
      *piVar15 = (int)(puVar9 + ((iVar7 + 1) % 3) * 9 + 7);
      piVar15[1] = (int)(puVar9 + (iVar7 % 3) * 9 + 7);
      piVar15[2] = *local_54;
      if (puVar9[3] != 0) {
        iVar10 = puVar9[3] + 0x1c;
        local_4c = 2;
        do {
          if (**(int **)(iVar10 + 8) == *piVar3) goto LAB_005e9f04;
          iVar10 = iVar10 + 0x24;
          local_4c = local_4c + -1;
        } while (-1 < local_4c);
      }
      iVar10 = 0;
LAB_005e9f04:
      iVar11 = *(int *)((*(int **)(iVar10 + 0x14))[1] + 0xc);
      if (iVar11 != 0) {
        iVar11 = iVar11 + 0x1c;
        local_4c = 2;
        do {
          if (**(int **)(iVar11 + 8) == **(int **)(iVar10 + 0x14)) {
            if (iVar11 != 0) {
              piVar15[3] = iVar11;
              *(int **)(iVar11 + 0x14) = piVar3;
            }
            break;
          }
          iVar11 = iVar11 + 0x24;
          local_4c = local_4c + -1;
        } while (-1 < local_4c);
      }
      iVar11 = *local_54;
      local_54 = local_54 + -9;
      iVar10 = iVar7 + -2;
      piVar15 = piVar15 + -9;
      *(int **)(iVar11 + 0x10) = piVar3;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar10);
    puVar9 = puVar9 + 0x19;
    iVar7 = 3;
    do {
      pfVar13 = (float *)*puVar9;
      local_34 = *(float **)puVar9[2];
      local_38 = pfVar13;
      if (local_34 < pfVar13) {
        local_38 = local_34;
        local_34 = pfVar13;
      }
      iVar10 = FUN_00429960(&local_38);
      if (iVar10 == 0) {
        FUN_004299e0(&local_38,puVar9);
      }
      puVar9 = puVar9 + -9;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar6 = *(int *)(iVar6 + 4);
  } while( true );
}


