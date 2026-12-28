
/* ==== FUN_005ddf90 @ 005ddf90 ==== 
 * signature: undefined FUN_005ddf90(void)
 * body: 005ddf90-005de4ef
 */

char * __fastcall FUN_005ddf90(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float *pfVar13;
  undefined4 *puVar14;
  int *piVar15;
  int local_68;
  float *local_5c;
  int *local_50;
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
  iVar5 = *piVar15;
  iVar6 = thunk_FUN_00479a60(0x10);
  if (iVar6 == 0) {
    local_68 = 0;
  }
  else {
    local_68 = FUN_00428f50((iVar5 + -2) * 6,8,0);
  }
  iVar5 = piVar15[4];
  pfVar13 = (float *)piVar15[5];
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    local_50 = (int *)thunk_FUN_00479a60(0x20);
    if (local_50 == (undefined4 *)0x0) {
      local_50 = (undefined4 *)0x0;
    }
    else {
      local_50[2] = 0;
      local_50[3] = 0;
      local_50[4] = 0;
      local_50[5] = 0;
      puVar8 = local_50;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      *local_50 = (int)param_1;
      local_50[1] = (int)pfVar13;
    }
    iVar6 = FUN_005dd4e0();
    if (iVar6 != 0) {
      FUN_00553760(s_make_triangles_calc_line_represe_0064c180,iVar6);
      return s_No_2d_representation_0064c168;
    }
    iVar6 = FUN_005dd7e0();
    if (iVar6 != 0) {
      FUN_00553760(s_make_triangles_calc_triangle_rep_0064c134,iVar6);
      return s_no_3d_representation_0064c11c;
    }
    for (puVar8 = (undefined4 *)local_50[4]; puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)*puVar8) {
      iVar6 = param_1[0xe];
      pfVar3 = (float *)(iVar6 + puVar8[4] * 0x18);
      pfVar4 = (float *)(iVar6 + puVar8[3] * 0x18);
      local_20 = *(float *)(iVar6 + puVar8[3] * 0x18) - *pfVar3;
      local_5c = (float *)(iVar6 + puVar8[2] * 0x18);
      local_1c = pfVar4[1] - pfVar3[1];
      local_18 = pfVar4[2] - pfVar3[2];
      local_30 = *local_5c - *pfVar3;
      local_2c = local_5c[1] - pfVar3[1];
      local_28 = local_5c[2] - pfVar3[2];
      FUN_0041e8b0(&local_20,&local_30);
      pfVar11 = pfVar4;
      if (local_10 * *pfVar13 + local_c * pfVar13[1] + local_8 * pfVar13[2] < 0.0) {
        pfVar11 = local_5c;
        local_5c = pfVar4;
      }
      puVar7 = (undefined4 *)thunk_FUN_00479a60(0x9c);
      puVar12 = (undefined4 *)0x0;
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[3] = 0;
        puVar7[2] = 0;
        puVar7[1] = 0;
        puVar7[4] = 0;
        puVar7[6] = 0;
        *puVar7 = &PTR_FUN_0061448c;
        *(undefined1 *)(puVar7 + 5) = 0;
        *(undefined1 *)((int)puVar7 + 0x15) = 0;
        puVar14 = puVar7 + 7;
        for (iVar6 = 0x1b; puVar12 = puVar7, iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
      }
      puVar12[1] = param_1[0xc];
      if (param_1[0xc] != 0) {
        *(undefined4 **)(param_1[0xc] + 8) = puVar12;
      }
      puVar12[2] = 0;
      param_1[0xd] = param_1[0xd] + 1;
      param_1[0xc] = (int)puVar12;
      *(undefined1 *)(puVar12 + 5) = 1;
      iVar6 = FUN_005cfc70();
      puVar1 = puVar12 + 7;
      puVar12[6] = param_1[0x10] + iVar6 * 0xc;
      *(undefined1 *)((int)puVar12 + 0x15) = 0;
      puVar7 = puVar12 + 0x10;
      *puVar1 = (uint)pfVar3;
      puVar12[8] = puVar12;
      puVar12[9] = puVar7;
      puVar12[10] = puVar12 + 0x19;
      puVar12[0xb] = 0;
      local_48 = pfVar11;
      local_44 = pfVar3;
      if (pfVar3 < pfVar11) {
        local_48 = pfVar3;
        local_44 = pfVar11;
      }
      iVar6 = FUN_00428fe0(&local_48);
      if (iVar6 == 0) {
        FUN_00429060(&local_48,puVar1);
      }
      else {
        puVar12[0xc] = iVar6;
        *(uint **)(iVar6 + 0x14) = puVar1;
      }
      puVar14 = puVar12 + 0x19;
      puVar12[0x12] = puVar14;
      *puVar7 = pfVar11;
      puVar12[0x11] = puVar12;
      puVar12[0x13] = puVar12 + 7;
      puVar12[0x14] = 0;
      if (pfVar11 < local_5c) {
        local_3c = local_5c;
        local_40 = pfVar11;
      }
      else {
        local_40 = local_5c;
        local_3c = pfVar11;
      }
      iVar6 = FUN_00428fe0(&local_40);
      if (iVar6 == 0) {
        FUN_00429060(&local_40,puVar7);
      }
      else {
        puVar12[0x15] = iVar6;
        *(undefined4 **)(iVar6 + 0x14) = puVar7;
      }
      *puVar14 = local_5c;
      puVar12[0x1a] = puVar12;
      puVar12[0x1b] = puVar12 + 7;
      puVar12[0x1c] = puVar12 + 0x10;
      puVar12[0x1d] = 0;
      if (local_5c < pfVar3) {
        local_38 = local_5c;
        local_34 = pfVar3;
      }
      else {
        local_34 = local_5c;
        local_38 = pfVar3;
      }
      iVar6 = FUN_00428fe0(&local_38);
      if (iVar6 == 0) {
        FUN_00429060(&local_38,puVar14);
      }
      else {
        puVar12[0x1e] = iVar6;
        *(undefined4 **)(iVar6 + 0x14) = puVar14;
      }
    }
    FUN_005dd400();
    thunk_FUN_00479b20(local_50);
    pfVar13 = pfVar13 + 8;
  }
  if (local_68 != 0) {
    FUN_00428f80();
    thunk_FUN_00479b20(local_68);
  }
  iVar5 = param_1[0xc];
  do {
    if (iVar5 == 0) {
      return (char *)0x0;
    }
    puVar8 = (undefined4 *)thunk_FUN_00479a60(0x9c);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      *puVar8 = &PTR_FUN_0061448c;
      puVar8[3] = 0;
      puVar8[2] = 0;
      puVar8[1] = 0;
      puVar8[4] = 0;
      *(undefined1 *)(puVar8 + 5) = 0;
      *(undefined1 *)((int)puVar8 + 0x15) = 0;
      puVar8[6] = 0;
      puVar12 = puVar8 + 7;
      for (iVar6 = 0x1b; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
      }
    }
    puVar8[1] = param_1[0xc];
    if (param_1[0xc] != 0) {
      *(undefined4 **)(param_1[0xc] + 8) = puVar8;
    }
    puVar8[2] = 0;
    param_1[0xc] = (int)puVar8;
    param_1[0xd] = param_1[0xd] + 1;
    local_50 = (int *)(iVar5 + 0x78);
    *(undefined1 *)(puVar8 + 5) = 1;
    puVar8[6] = 0;
    *(undefined1 *)((int)puVar8 + 0x15) = 1;
    puVar8[3] = iVar5;
    *(undefined4 **)(iVar5 + 0xc) = puVar8;
    piVar15 = puVar8 + 0x1b;
    iVar6 = 3;
    do {
      piVar15[-2] = **(int **)((iVar5 - (int)puVar8) + (int)piVar15);
      piVar2 = piVar15 + -2;
      piVar15[-1] = (int)puVar8;
      *piVar15 = (int)(puVar8 + ((iVar6 + 1) % 3) * 9 + 7);
      piVar15[1] = (int)(puVar8 + (iVar6 % 3) * 9 + 7);
      piVar15[2] = *local_50;
      if (puVar8[3] != 0) {
        iVar9 = puVar8[3] + 0x1c;
        local_4c = 2;
        do {
          if (**(int **)(iVar9 + 8) == *piVar2) goto LAB_005de42a;
          iVar9 = iVar9 + 0x24;
          local_4c = local_4c + -1;
        } while (-1 < local_4c);
      }
      iVar9 = 0;
LAB_005de42a:
      iVar10 = *(int *)((*(int **)(iVar9 + 0x14))[1] + 0xc);
      if (iVar10 != 0) {
        iVar10 = iVar10 + 0x1c;
        local_4c = 2;
        do {
          if (**(int **)(iVar10 + 8) == **(int **)(iVar9 + 0x14)) {
            piVar15[3] = iVar10;
            *(int **)(iVar10 + 0x14) = piVar2;
            break;
          }
          iVar10 = iVar10 + 0x24;
          local_4c = local_4c + -1;
        } while (-1 < local_4c);
      }
      iVar10 = *local_50;
      local_50 = local_50 + -9;
      iVar9 = iVar6 + -2;
      piVar15 = piVar15 + -9;
      *(int **)(iVar10 + 0x10) = piVar2;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar9);
    puVar8 = puVar8 + 0x19;
    iVar6 = 3;
    do {
      pfVar13 = (float *)*puVar8;
      local_34 = *(float **)puVar8[2];
      local_38 = pfVar13;
      if (local_34 < pfVar13) {
        local_38 = local_34;
        local_34 = pfVar13;
      }
      iVar9 = FUN_00428fe0(&local_38);
      if (iVar9 == 0) {
        FUN_00429060(&local_38,puVar8);
      }
      puVar8 = puVar8 + -9;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar5 = *(int *)(iVar5 + 4);
  } while( true );
}


