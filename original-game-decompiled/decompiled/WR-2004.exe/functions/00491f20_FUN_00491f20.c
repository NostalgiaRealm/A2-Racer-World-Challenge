
/* ==== FUN_00491f20 @ 00491f20 ==== 
 * signature: undefined FUN_00491f20(void)
 * body: 00491f20-004930c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00491f20(int param_1,float *param_2,float *param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  float *pfVar15;
  uint uVar16;
  undefined4 *puVar17;
  float *pfVar18;
  float unaff_EBX;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  float fVar19;
  float10 fVar20;
  float *pfStack_334;
  float *pfStack_330;
  float **ppfStack_32c;
  float *local_318;
  float local_314;
  float local_310;
  float *local_30c;
  float *pfStack_308;
  float local_304;
  undefined1 *local_300;
  undefined1 *local_2fc;
  float *apfStack_2f8 [8];
  float local_2d8 [12];
  float local_2a8 [3];
  undefined1 auStack_29c [4];
  undefined1 auStack_298 [8];
  undefined1 auStack_290 [12];
  undefined1 local_284 [16];
  int iStack_274;
  int local_264 [7];
  int aiStack_248 [10];
  float afStack_220 [10];
  float afStack_1f8 [10];
  undefined4 auStack_1d0 [10];
  float fStack_1a8;
  float fStack_1a4;
  float fStack_19c;
  undefined4 uStack_198;
  float afStack_18c [37];
  float afStack_f8 [10];
  float afStack_d0 [10];
  float afStack_a8 [10];
  float afStack_80 [21];
  float afStack_2c [5];
  float afStack_18 [6];
  
  ppfStack_32c = (float **)param_3;
  pfStack_330 = param_2;
  *(undefined1 *)(param_1 + 0x11c) = *(undefined1 *)(param_2 + 0xf7);
  pfStack_334 = (float *)0x491f4f;
  FUN_0048ea30();
  fVar19 = param_2[0x139];
  *(float *)(param_1 + 0x1b8) = fVar19;
  local_310 = 0.0;
  if (0 < (int)fVar19) {
    local_30c = (float *)(param_1 + 0xe8);
    pfVar15 = param_2 + 0xeb;
    iVar5 = 0;
    do {
      if (*(int *)(param_1 + 0xa4) != *(int *)(*(int *)(param_1 + 0xc0) + 0x84)) {
        ppfStack_32c = (float **)0x491f9b;
        FUN_0048f110();
      }
      pfStack_330 = &local_304;
      pfStack_334 = (float *)0x491fa9;
      ppfStack_32c = (float **)pfVar15;
      FUN_005ad5b0();
      local_304 = local_304 + *param_3;
      local_300 = (undefined1 *)((float)local_300 + param_3[1]);
      local_2fc = (undefined1 *)((float)local_2fc + param_3[2]);
      *(float *)((int)local_2a8 + iVar5) = local_304;
      *(undefined1 **)((int)local_2a8 + iVar5 + 4) = local_300;
      *(undefined1 **)((int)local_2a8 + iVar5 + 8) = local_2fc;
      *local_30c = *pfVar15;
      local_30c[1] = pfVar15[1];
      local_30c[2] = pfVar15[2];
      *(float *)((int)local_2d8 + iVar5) = *pfVar15;
      fVar19 = pfVar15[2];
      *(float *)((int)local_2d8 + iVar5 + 4) = pfVar15[1];
      *(float *)((int)local_2d8 + iVar5 + 8) = fVar19;
      *(float *)((int)local_2d8 + iVar5) = _DAT_006326f8 * *(float *)((int)local_2d8 + iVar5);
      local_30c = local_30c + 3;
      local_310 = (float)((int)local_310 + 1);
      iVar4 = *(int *)(param_1 + 0x1b8);
      pfVar15 = pfVar15 + 3;
      *(float *)((int)local_2d8 + iVar5 + 4) =
           _DAT_006326f8 * *(float *)((int)local_2d8 + iVar5 + 4);
      *(float *)((int)local_2d8 + iVar5 + 8) =
           _DAT_006326f8 * *(float *)((int)local_2d8 + iVar5 + 8);
      iVar5 = iVar5 + 0xc;
    } while ((int)local_310 < iVar4);
  }
  if (*(char *)(param_1 + 0x11c) == '\0') {
    if (*(int *)(param_1 + 0x1b8) == 4) {
      local_310 = 0.0;
      do {
        switch(local_310) {
        case 0.0:
          ppfStack_32c = (float **)s_RealObject_00632a68;
          pfStack_330 = (float *)0x4920a0;
          FUN_00475d20();
          iVar5 = *(int *)(param_1 + 0xc0);
          ppfStack_32c = &pfStack_308;
          pfStack_330 = (float *)0x4920b5;
          FUN_004952e0();
          piVar7 = *(int **)(*(int *)(iVar5 + 0x18) + -4 + (uint)*(ushort *)(iVar5 + 0x1c) * 4);
          ppfStack_32c = (float **)local_2a8;
          pfStack_330 = param_2 + 0x2f;
          piVar7[0x30] = iVar5;
          pfStack_334 = (float *)0x4920db;
          (**(code **)(*piVar7 + 8))();
          *(int **)(param_1 + 200) = piVar7;
          break;
        case 1.4013e-45:
          ppfStack_32c = (float **)s_RealObject_00632a68;
          pfStack_330 = (float *)0x4920f8;
          FUN_00475d20();
          iVar5 = *(int *)(param_1 + 0xc0);
          ppfStack_32c = &local_30c;
          pfStack_330 = (float *)0x49210d;
          FUN_004952e0();
          piVar7 = *(int **)(*(int *)(iVar5 + 0x18) + -4 + (uint)*(ushort *)(iVar5 + 0x1c) * 4);
          ppfStack_32c = (float **)auStack_29c;
          pfStack_330 = param_2 + 0x5e;
          piVar7[0x30] = iVar5;
          pfStack_334 = (float *)0x492133;
          (**(code **)(*piVar7 + 8))();
          *(int **)(param_1 + 0xcc) = piVar7;
          break;
        case 2.8026e-45:
          ppfStack_32c = (float **)s_RealObject_00632a68;
          pfStack_330 = (float *)0x492150;
          FUN_00475d20();
          iVar5 = *(int *)(param_1 + 0xc0);
          ppfStack_32c = apfStack_2f8;
          pfStack_330 = (float *)0x492165;
          FUN_004952e0();
          piVar7 = *(int **)(*(int *)(iVar5 + 0x18) + -4 + (uint)*(ushort *)(iVar5 + 0x1c) * 4);
          ppfStack_32c = (float **)auStack_290;
          pfStack_330 = param_2 + 0x8d;
          piVar7[0x30] = iVar5;
          pfStack_334 = (float *)0x49218b;
          (**(code **)(*piVar7 + 8))();
          *(int **)(param_1 + 0xd0) = piVar7;
          break;
        case 4.2039e-45:
          ppfStack_32c = (float **)s_RealObject_00632a68;
          pfStack_330 = (float *)0x4921a8;
          FUN_00475d20();
          iVar5 = *(int *)(param_1 + 0xc0);
          ppfStack_32c = (float **)&local_314;
          pfStack_330 = (float *)0x4921bd;
          FUN_004952e0();
          piVar7 = *(int **)(*(int *)(iVar5 + 0x18) + -4 + (uint)*(ushort *)(iVar5 + 0x1c) * 4);
          ppfStack_32c = (float **)local_284;
          pfStack_330 = param_2 + 0xbc;
          piVar7[0x30] = iVar5;
          pfStack_334 = (float *)0x4921e3;
          (**(code **)(*piVar7 + 8))();
          *(int **)(param_1 + 0xd4) = piVar7;
          break;
        default:
          ppfStack_32c = (float **)s_RealObject_00632a68;
          pfStack_330 = (float *)0x4921fd;
          FUN_00475d20();
          iVar5 = *(int *)(param_1 + 0xc0);
          ppfStack_32c = &local_318;
          pfStack_330 = (float *)0x492212;
          FUN_004952e0();
          fVar19 = local_310;
          piVar7 = *(int **)(*(int *)(iVar5 + 0x18) + -4 + (uint)*(ushort *)(iVar5 + 0x1c) * 4);
          piVar7[0x30] = iVar5;
          ppfStack_32c = (float **)(local_2a8 + (int)local_310 * 3);
          pfStack_330 = param_2 + 0x8d;
          pfStack_334 = (float *)0x49223f;
          (**(code **)(*piVar7 + 8))();
          *(int **)(param_1 + 200 + (int)fVar19 * 4) = piVar7;
        }
        ppfStack_32c = (float **)0x49224f;
        FUN_00475e70();
        local_310 = (float)((int)local_310 + 1);
      } while ((int)local_310 < 4);
    }
    else {
      ppfStack_32c = (float **)s_RealObject_00632a68;
      pfStack_330 = (float *)0x492274;
      FUN_00475d20();
      iVar5 = *(int *)(param_1 + 0xc0);
      ppfStack_32c = &local_318;
      pfStack_330 = (float *)0x492289;
      FUN_004952e0();
      piVar7 = *(int **)(*(int *)(iVar5 + 0x18) + -4 + (uint)*(ushort *)(iVar5 + 0x1c) * 4);
      ppfStack_32c = (float **)local_2a8;
      pfStack_330 = param_2 + 0x2f;
      piVar7[0x30] = iVar5;
      pfStack_334 = (float *)0x4922af;
      (**(code **)(*piVar7 + 8))();
      *(int **)(param_1 + 200) = piVar7;
      pfStack_334 = (float *)0x4922be;
      FUN_00475e70();
      pfStack_334 = (float *)s_RealObject_00632a68;
      FUN_00475d20();
      iVar5 = *(int *)(param_1 + 0xc0);
      pfStack_334 = (float *)&stack0xfffffce0;
      FUN_004952e0();
      piVar7 = *(int **)(*(int *)(iVar5 + 0x18) + -4 + (uint)*(ushort *)(iVar5 + 0x1c) * 4);
      pfStack_334 = local_2a8 + 1;
      piVar7[0x30] = iVar5;
      (**(code **)(*piVar7 + 8))(param_2 + 0x8d);
      *(int **)(param_1 + 0xcc) = piVar7;
      ppfStack_32c = (float **)0x492316;
      FUN_00475e70();
    }
  }
  iVar5 = *(int *)(param_1 + 0x1b8);
  iVar4 = 0;
  piVar7 = local_264;
  for (iVar14 = 0x99; iVar14 != 0; iVar14 = iVar14 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  local_264[0] = iVar5;
  local_264[1] = 2;
  if (0 < iVar5) {
    puVar6 = auStack_1d0;
    do {
      *puVar6 = 0x3f800000;
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar4 < iVar5);
  }
  local_264[4] = 1;
  local_264[5] = 1;
  uStack_198 = 0;
  local_264[2] = 0;
  local_264[3] = 2;
  local_264[6] = *(undefined4 *)(param_1 + 0x10);
  if (DAT_0065681c == 0) {
    ppfStack_32c = (float **)0x20;
    pfStack_330 = (float *)0x4923ab;
    iVar5 = thunk_FUN_00479a60();
    if (iVar5 == 0) {
      DAT_0065681c = 0;
    }
    else {
      ppfStack_32c = (float **)0x4923b9;
      DAT_0065681c = FUN_0048de20();
    }
    ppfStack_32c = (float **)0x4923cb;
    FUN_00480530();
    ppfStack_32c = (float **)0x4923d2;
    ppfStack_32c = (float **)FUN_0047ff00();
    pfStack_330 = (float *)0x4923de;
    FUN_0048de60();
  }
  if (*(char *)(DAT_0065681c + 4) != '\0') {
    afStack_2c[0] = 0.25;
  }
  local_310 = 0.0;
  if (0 < *(int *)(param_1 + 0x1b8)) {
    local_30c = local_2d8 + 1;
    pfStack_308 = afStack_18c;
    pfVar15 = param_2 + 0x105;
    pfVar8 = (float *)(param_1 + 0x274);
    do {
      if (*(char *)(param_1 + 0x11c) == '\0') {
        iVar5 = *(int *)((int)pfVar8[-0x6b] + 0x10);
        aiStack_248[(int)local_310] = iVar5;
        ppfStack_32c = (float **)0x492452;
        fVar20 = (float10)(**(code **)**(undefined4 **)(iVar5 + 0x8c))();
        local_318 = afStack_1f8 + (int)local_310;
        afStack_220[(int)local_310] = (float)fVar20;
        *local_318 = *(float *)(*(int *)(aiStack_248[(int)local_310] + 0x98) + 4);
      }
      else {
        local_318 = afStack_1f8 + (int)local_310;
        fVar19 = param_2[0x48];
        afStack_220[(int)local_310] = 1.0;
        *local_318 = _DAT_006326f8 * fVar19;
      }
      fVar19 = local_30c[-1];
      auStack_1d0[(int)local_310] = 0x3f800000;
      pfStack_308[-2] = fVar19;
      local_310 = (float)((int)local_310 + 1);
      pfStack_308[-1] = *local_30c;
      *pfStack_308 = local_30c[1];
      pfStack_308 = pfStack_308 + 4;
      *(float *)(param_1 + 0x1bc) = *(float *)(param_1 + 0x1bc) + *local_318;
      afStack_f8[(int)local_310] = *pfVar15;
      afStack_d0[(int)local_310] = pfVar15[4];
      afStack_a8[(int)local_310] = pfVar15[8];
      afStack_80[(int)local_310] = pfVar15[0xc];
      *pfVar8 = *pfVar15;
      pfVar8[4] = pfVar15[4];
      pfVar8[8] = pfVar15[8];
      local_30c = local_30c + 3;
      pfVar15 = pfVar15 + 1;
      pfVar8 = pfVar8 + 1;
    } while ((int)local_310 < *(int *)(param_1 + 0x1b8));
  }
  fVar19 = *(float *)(param_1 + 0x1bc) / (float)*(int *)(param_1 + 0x1b8);
  *(float *)(param_1 + 0x1bc) = fVar19;
  if (*(char *)(param_1 + 0x11c) == '\0') {
    *(float *)(param_1 + 300) = fVar19 * 565.4867 - 5.0;
  }
  else {
    *(undefined4 *)(param_1 + 300) = 0x44540eb8;
  }
  if (*(float *)(param_1 + 300) <= param_2[0x129]) {
    fVar19 = *(float *)(param_1 + 300);
  }
  else {
    fVar19 = param_2[0x129];
  }
  *(float *)(param_1 + 0x124) = fVar19;
  fVar19 = param_2[0x12a];
  *(float *)(param_1 + 0x128) = fVar19;
  if (fVar19 == 0.0) {
    *(undefined4 *)(param_1 + 0x128) = 0xc2960000;
  }
  iVar5 = *(int *)(param_1 + 0x1b8) / 2;
  iVar4 = 0;
  local_318 = (float *)(iVar5 * 4);
  pfVar15 = (float *)(param_1 + 0x2a4);
  pfVar8 = param_2 + 0x115;
  pfVar18 = afStack_1f8;
  do {
    fVar19 = *(float *)(param_1 + 300);
    fVar3 = *pfVar8;
    fVar2 = *pfVar18;
    *pfVar15 = fVar3;
    iVar4 = iVar4 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar15 = pfVar15 + 1;
    afStack_18[iVar4] = (fVar19 / fVar2) * 0.2777778;
    afStack_2c[iVar4] = fVar3;
    pfVar18 = pfVar18 + iVar5;
  } while (iVar4 < 2);
  fStack_1a8 = param_2[0xf8];
  fStack_19c = param_2[0xfa];
  fVar19 = (float)(*(int *)(*(int *)(param_1 + 0xc0) + 0x14) + 0xb4);
  fStack_1a4 = param_2[0xfb] * *(float *)((int)fVar19 + local_264[3] * 4) * param_2[7];
  local_314 = fVar19;
  if (*(char *)(param_1 + 0x11c) == '\0') {
    ppfStack_32c = (float **)0x144;
    pfStack_330 = (float *)0x492743;
    iVar5 = thunk_FUN_00479a60();
    if (iVar5 == 0) {
      uVar9 = 0;
    }
    else {
      pfStack_330 = *(float **)(*(int *)(param_1 + 0xc0) + 0x14);
      ppfStack_32c = (float **)local_264;
      pfStack_334 = (float *)0x492763;
      uVar9 = FUN_005c7aa0();
    }
    *(undefined4 *)(param_1 + 0xc4) = uVar9;
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x1b8)) {
      local_318 = (float *)(param_1 + 0xd8);
      do {
        ppfStack_32c = (float **)0x10;
        pfStack_330 = (float *)0x49278a;
        puVar6 = (undefined4 *)thunk_FUN_00479a60();
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6[1] = param_1;
          puVar6[2] = iVar5;
          *(undefined1 *)(puVar6 + 3) = 0;
          *puVar6 = &PTR_FUN_0060be54;
        }
        *local_318 = (float)puVar6;
        iVar5 = iVar5 + 1;
        local_318 = local_318 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x1b8));
    }
  }
  else {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x1b8)) {
      local_318 = (float *)(param_1 + 0xd8);
      do {
        ppfStack_32c = (float **)0x60;
        pfStack_330 = (float *)0x492687;
        puVar6 = (undefined4 *)thunk_FUN_00479a60();
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6[1] = param_1;
          puVar6[2] = iVar5;
          puVar6[3] = 0;
          *(undefined1 *)(puVar6 + 4) = 0;
          *(undefined1 *)((int)puVar6 + 0x11) = 0;
          ppfStack_32c = (float **)0x0;
          puVar6[5] = 0;
          puVar6[6] = 0;
          puVar6[7] = 0;
          pfStack_330 = (float *)0x0;
          pfStack_334 = (float *)0x0;
          puVar6[0x11] = 0;
          puVar6[0x12] = 0;
          puVar6[0x13] = 0;
          FUN_004fa7b0();
          *(undefined1 *)(puVar6 + 0x17) = 0;
          *puVar6 = &PTR_FUN_0060bea4;
          ppfStack_32c = (float **)0x4926d0;
          FUN_00411dc0();
        }
        *local_318 = (float)puVar6;
        local_318 = local_318 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x1b8));
    }
    ppfStack_32c = (float **)0x854;
    pfStack_330 = (float *)0x4926f6;
    iVar5 = thunk_FUN_00479a60();
    if (iVar5 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      pfStack_334 = *(float **)(*(int *)(param_1 + 0xc0) + 0x14);
      ppfStack_32c = (float **)(param_1 + 0xd8);
      pfStack_330 = (float *)local_264;
      piVar7 = (int *)FUN_0048f800();
    }
    *(int **)(param_1 + 0xc4) = piVar7;
    ppfStack_32c = (float **)0x0;
    pfStack_330 = (float *)0x492730;
    (**(code **)(*piVar7 + 0x54))();
    fVar19 = local_314;
  }
  fVar2 = param_2[local_264[4] + 0x27];
  local_318 = (float *)(fVar2 + local_2d8[local_264[4]]);
  if (*(int *)(param_1 + 0x1b8) == 4) {
    pfStack_308 = (float *)(*(float *)((int)fVar19 + local_264[3] * 4) / afStack_f8[3]);
    local_314 = (fVar2 + local_2d8[local_264[4] + 6]) - (float)local_318;
    pfVar15 = (float *)(((*(float *)((int)fVar19 + local_264[3] * 4) / afStack_f8[1]) *
                         (fVar2 + local_2d8[local_264[4] + 6]) * -0.5) / local_314);
    pfStack_330 = (float *)0x0;
    pfStack_334 = (float *)0x492835;
    ppfStack_32c = (float **)pfVar15;
    apfStack_2f8[0] = pfVar15;
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))();
    pfStack_334 = pfVar15;
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(1);
    fVar19 = ((float)local_318 * unaff_EDI * 0.5) / unaff_ESI;
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(2,fVar19);
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(3,fVar19);
  }
  else {
    apfStack_2f8[0] = (float *)(*(float *)((int)fVar19 + local_264[3] * 4) / afStack_f8[2]);
    local_314 = (fVar2 + local_2d8[local_264[4] + 3]) - (float)local_318;
    ppfStack_32c = (float **)
                   (((*(float *)((int)fVar19 + local_264[3] * 4) / afStack_f8[1]) *
                     (fVar2 + local_2d8[local_264[4] + 3]) * -0.5) / local_314);
    pfStack_330 = (float *)0x0;
    pfStack_334 = (float *)0x4928c1;
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))();
    pfStack_334 = (float *)(((float)local_300 * unaff_EBP * 0.5) / unaff_EBX);
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x18))(1);
  }
  *(float *)(param_1 + 0x134) = param_2[0x117];
  *(float *)(param_1 + 0x138) = param_2[0x118];
  *(float *)(param_1 + 0x13c) = param_2[0x119];
  fVar19 = param_2[0x11a];
  *(float *)(param_1 + 0x140) = fVar19;
  if (fVar19 == 0.0) {
    *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
  }
  fVar19 = param_2[0x11b];
  *(float *)(param_1 + 0x144) = fVar19;
  if (fVar19 == 0.0) {
    *(undefined4 *)(param_1 + 0x144) = 0x3f800000;
  }
  *(float *)(param_1 + 0x148) = param_2[0x11c];
  *(float *)(param_1 + 0x14c) = param_2[0x11d];
  *(float *)(param_1 + 0x150) = param_2[0x11e];
  *(float *)(param_1 + 0x154) = param_2[0x11f];
  *(float *)(param_1 + 0x158) = param_2[0x120];
  *(float *)(param_1 + 0x15c) = param_2[0x121];
  *(float *)(param_1 + 0x164) = param_2[0x122];
  *(float *)(param_1 + 0x168) = param_2[0x123];
  *(float *)(param_1 + 0x16c) = param_2[0x124];
  *(float *)(param_1 + 0x194) = param_2[0x125];
  *(float *)(param_1 + 0x1ac) = param_2[0x126];
  *(float *)(param_1 + 0x1b0) = param_2[0x127];
  *(float *)(param_1 + 0x1b4) = param_2[0x128];
  *(float *)(param_1 + 0x198) = param_2[299];
  fVar19 = param_2[300];
  iVar5 = 0;
  *(float *)(param_1 + 0x170) = fVar19;
  if (0 < (int)fVar19) {
    pfVar15 = (float *)(param_1 + 0x174);
    pfVar8 = param_2 + 0x12d;
    do {
      *pfVar15 = *pfVar8;
      iVar5 = iVar5 + 1;
      pfVar8 = pfVar8 + 1;
      pfVar15 = pfVar15 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x170));
  }
  *(float *)(param_1 + 0x19c) = param_2[0x135];
  *(float *)(param_1 + 0x1a0) = param_2[0x136];
  *(float *)(param_1 + 0x1a4) = param_2[0x137];
  *(float *)(param_1 + 0x1a8) = param_2[0x138];
  *(float *)(param_1 + 0x30c) = param_2[0x18b];
  *(float *)(param_1 + 0x310) = param_2[0x18c];
  *(float *)(param_1 + 0x314) = param_2[0x18d];
  *(float *)(param_1 + 0x318) = param_2[0x18e];
  *(float *)(param_1 + 0x31c) = param_2[399];
  *(float *)(param_1 + 800) = param_2[400];
  *(float *)(param_1 + 0x324) = param_2[0x191];
  *(float *)(param_1 + 0x328) = param_2[0x192];
  *(float *)(param_1 + 0x32c) = param_2[0x193];
  *(float *)(param_1 + 0x330) = param_2[0x194];
  *(float *)(param_1 + 0x1c0) = param_2[0x13a];
  *(float *)(param_1 + 0x1c4) = param_2[0x13b];
  *(float *)(param_1 + 0x1c8) = param_2[0x13c];
  *(float *)(param_1 + 0x1cc) = param_2[0x13d];
  FUN_0048fd30(param_2);
  *(float *)(param_1 + 0x2ac) = param_2[0x17a];
  *(float *)(param_1 + 0x2b0) = param_2[0x17b];
  *(float *)(param_1 + 0x2b4) = param_2[0xe];
  puVar6 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 0x41200000;
    puVar6[1] = 0x42a00000;
    puVar6[2] = 0x41200000;
  }
  *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x4c) = puVar6;
  puVar6 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 0x3ee66666;
    puVar6[1] = 0x3ee66666;
    puVar6[2] = 0x3da8f5c3;
  }
  *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x50) = puVar6;
  pfVar15 = (float *)(param_1 + 0x2d8);
  pfVar8 = param_2 + 0x17c;
  pfVar18 = pfVar15;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar18 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar18 = pfVar18 + 1;
  }
  pfVar8 = param_2 + 0x182;
  pfVar18 = (float *)(param_1 + 0x2f0);
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar18 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar18 = pfVar18 + 1;
  }
  if ((((*pfVar15 == 0.0) || (*(float *)(param_1 + 0x2dc) == 0.0)) ||
      (*(float *)(param_1 + 0x2e0) == 0.0)) ||
     (((*(float *)(param_1 + 0x2e4) == 0.0 || (*(float *)(param_1 + 0x2e8) == 0.0)) ||
      (*(float *)(param_1 + 0x2ec) == 0.0)))) {
    *pfVar15 = 80.0;
    *(undefined4 *)(param_1 + 0x2dc) = 0x42a00000;
    *(undefined4 *)(param_1 + 0x2e0) = 0x41f00000;
    *(undefined4 *)(param_1 + 0x2e4) = 0x41480000;
    *(undefined4 *)(param_1 + 0x2e8) = 0x41480000;
    uVar9 = 0x41200000;
  }
  else {
    *pfVar15 = *pfVar15;
    *(undefined4 *)(param_1 + 0x2dc) = *(undefined4 *)(param_1 + 0x2dc);
    *(undefined4 *)(param_1 + 0x2e0) = *(undefined4 *)(param_1 + 0x2e0);
    *(undefined4 *)(param_1 + 0x2e4) = *(undefined4 *)(param_1 + 0x2e4);
    *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x2e8);
    uVar9 = *(undefined4 *)(param_1 + 0x2ec);
  }
  *(undefined4 *)(param_1 + 0x2ec) = uVar9;
  if (((*(float *)(param_1 + 0x2f0) == 0.0) || (*(float *)(param_1 + 0x2f4) == 0.0)) ||
     ((*(float *)(param_1 + 0x2f8) == 0.0 ||
      (((*(float *)(param_1 + 0x2fc) == 0.0 || (*(float *)(param_1 + 0x300) == 0.0)) ||
       (*(float *)(param_1 + 0x304) == 0.0)))))) {
    **(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x4c) = 0x41200000;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x4c) + 4) = 0x41200000;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x4c) + 8) = 0x41200000;
    **(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x50) = 0x3ee66666;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x50) + 4) = 0x3ee66666;
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
    uVar9 = 0x3da8f5c3;
  }
  else {
    **(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x4c) =
         *(undefined4 *)(param_1 + 0x2f0);
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x4c) + 4) =
         *(undefined4 *)(param_1 + 0x2f4);
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x4c) + 8) =
         *(undefined4 *)(param_1 + 0x2f8);
    **(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x50) =
         *(undefined4 *)(param_1 + 0x2fc);
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x50) + 4) =
         *(undefined4 *)(param_1 + 0x300);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
    uVar9 = *(undefined4 *)(param_1 + 0x304);
  }
  *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8) = uVar9;
  if (*(char *)(param_1 + 0x11c) != '\0') {
    *(float *)(*(int *)(param_1 + 0xc4) + 0x714) = param_2[0x188];
    *(float *)(*(int *)(param_1 + 0xc4) + 0x718) = param_2[0x189];
    *(float *)(*(int *)(param_1 + 0xc4) + 0x71c) = param_2[0x18a];
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x44) =
       *(undefined4 *)(param_1 + 0x2b4);
  iVar5 = thunk_FUN_00479a60(0x118);
  if (iVar5 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_0048cb70(param_1,10,param_2 + 0x166,*(undefined4 *)(param_1 + 0x170),param_1 + 0x174
                         ,*(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x1b8));
  }
  *(undefined4 *)(param_1 + 0x118) = uVar9;
  local_310 = param_2[iStack_274 + 0x27];
  local_314 = 0.0;
  local_30c = (float *)0x0;
  FUN_00433430();
  FUN_004334a0(*(undefined4 *)(param_1 + 0x10),_DAT_006326f8 * 0.0,local_310 * _DAT_006326f8,
               _DAT_006326f8 * (float)local_30c);
  local_300 = auStack_298;
  local_2fc = auStack_298;
  puVar6 = (undefined4 *)thunk_FUN_00479a60(0x94);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xc0);
    FUN_00433620(*(undefined4 *)(iVar5 + 0x14),&local_304,4);
    puVar6[0x1d] = 0;
    puVar6[0x1e] = 0;
    puVar6[0x1f] = 0;
    local_314 = 0.0;
    puVar6[0x20] = 0;
    local_310 = 0.0;
    puVar6[0x21] = 0;
    local_30c = (float *)0x0;
    puVar6[0x22] = 0;
    *puVar6 = &PTR_FUN_0060bd08;
    puVar6[0x1c] = iVar5;
    puVar6[0x23] = pfStack_308;
    *(undefined1 *)(puVar6 + 0x24) = 0;
  }
  uVar10 = (uint)*(ushort *)(param_1 + 0x1c);
  if ((uint)*(ushort *)(param_1 + 0x1e) < uVar10 + 1) {
    uVar16 = uVar10;
    if (uVar10 < 2) {
      uVar16 = 1;
    }
    uVar12 = uVar10 + uVar16;
    if ((uint)DAT_00631b00 < uVar10 + uVar16) {
      uVar12 = (uint)DAT_00631b00;
    }
    puVar11 = (undefined4 *)FUN_00479990((float *)(uVar12 * 4),&pfStack_334);
    if ((puVar11 != (undefined4 *)0x0) && (pfStack_334 != (float *)(uVar12 * 4))) {
      uVar12 = (uint)pfStack_334 >> 2;
    }
    puVar13 = *(undefined4 **)(param_1 + 0x18);
    puVar1 = puVar13 + *(ushort *)(param_1 + 0x1c);
    puVar17 = puVar11;
    for (; puVar13 != puVar1; puVar13 = puVar13 + 1) {
      if (puVar17 != (undefined4 *)0x0) {
        *puVar17 = *puVar13;
      }
      puVar17 = puVar17 + 1;
    }
    FUN_00479a20(*(undefined4 *)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x1e) << 2);
    *(undefined4 **)(param_1 + 0x18) = puVar11;
    *(short *)(param_1 + 0x1e) = (short)uVar12;
  }
  puVar11 = (undefined4 *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4);
  if (puVar11 != (undefined4 *)0x0) {
    *puVar11 = puVar6;
  }
  *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
  return;
}


