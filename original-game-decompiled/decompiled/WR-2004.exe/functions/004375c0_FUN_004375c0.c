
/* ==== FUN_004375c0 @ 004375c0 ==== 
 * signature: undefined FUN_004375c0(void)
 * body: 004375c0-00437a56
 */

void __thiscall FUN_004375c0(int *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  float *pfVar14;
  float10 fVar15;
  float10 fVar16;
  int local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float local_10 [4];
  
  iVar6 = *param_1;
  if ((*(int *)(iVar6 + 0x10) == 0) || (*(float *)(iVar6 + 8) != 0.0)) {
    pfVar12 = (float *)(iVar6 + 0xb0);
    if (*(int *)(iVar6 + 0x50) != 0) {
      local_30 = *(float *)(*(int *)(iVar6 + 0xc) + 0xf8);
      local_2c = *(float *)(*(int *)(iVar6 + 0xc) + 0xfc);
      fVar15 = (float10)FUN_00428a90(iVar6 + 0x84);
      pfVar7 = *(float **)(iVar6 + 0x50);
      pfVar14 = (float *)(iVar6 + 0x54);
      local_38 = 3;
      local_10[0] = (float)(fVar15 * (float10)*pfVar7);
      local_10[1] = (float)(fVar15 * (float10)pfVar7[1]);
      iVar11 = (int)local_10 - (iVar6 + 0xb0);
      local_34 = 0;
      local_10[2] = (float)(fVar15 * (float10)pfVar7[2]);
      do {
        local_30 = (float)FUN_00437a60(*pfVar12,*pfVar14,*(undefined4 *)(iVar11 + (int)pfVar12),
                                       &local_34);
        if (local_30 != 0.0) {
          *pfVar12 = (float)(int)local_30 * *(float *)(iVar11 + (int)pfVar12) + *pfVar14;
        }
        pfVar14 = pfVar14 + 1;
        pfVar12 = pfVar12 + 1;
        local_38 = local_38 + -1;
      } while (local_38 != 0);
    }
    pfVar12 = *(float **)(iVar6 + 0x4c);
    iVar11 = *(int *)(*(int *)(iVar6 + 0xc) + 0x24);
    if (pfVar12 == (float *)0x0) {
      if ((*(int *)(iVar6 + 0x10) == 0) || (*(float *)(iVar6 + 8) != 0.0)) {
        fVar15 = (float10)FUN_00569550();
        fVar16 = (float10)*(float *)(*(int *)(iVar6 + 0xc) + 0xb0) *
                 (float10)*(float *)(iVar11 + 0x10);
        if (fVar16 * fVar16 < fVar15) {
          (**(code **)(**(int **)(*(int *)(iVar6 + 0xc) + 0x20) + 4))(iVar11,iVar6,iVar6 + 0xb0);
        }
      }
    }
    else {
      if (*(float *)(iVar6 + 0xb0) <= *pfVar12) {
        if (*(float *)(iVar6 + 0xb0) < -*pfVar12) {
          *(float *)(iVar6 + 0xb0) = -*pfVar12;
        }
      }
      else {
        *(float *)(iVar6 + 0xb0) = *pfVar12;
      }
      iVar8 = *(int *)(iVar6 + 0x4c);
      if (*(float *)(iVar6 + 0xb4) <= *(float *)(iVar8 + 4)) {
        if (*(float *)(iVar6 + 0xb4) < -*(float *)(iVar8 + 4)) {
          *(float *)(iVar6 + 0xb4) = -*(float *)(iVar8 + 4);
        }
      }
      else {
        *(undefined4 *)(iVar6 + 0xb4) = *(undefined4 *)(iVar8 + 4);
      }
      iVar8 = *(int *)(iVar6 + 0x4c);
      if (*(float *)(iVar6 + 0xb8) <= *(float *)(iVar8 + 8)) {
        if (*(float *)(iVar6 + 0xb8) < -*(float *)(iVar8 + 8)) {
          *(float *)(iVar6 + 0xb8) = -*(float *)(iVar8 + 8);
        }
      }
      else {
        *(undefined4 *)(iVar6 + 0xb8) = *(undefined4 *)(iVar8 + 8);
      }
    }
    fVar9 = *(float *)(iVar11 + 8);
    fVar15 = (float10)FUN_00569550();
    if ((float10)fVar9 * (float10)fVar9 < fVar15) {
      (**(code **)**(undefined4 **)(*(int *)(iVar6 + 0xc) + 0x20))(iVar11,iVar6,iVar6 + 0xc0);
    }
    FUN_0041fbf0(iVar6 + 0xb0);
    *(float *)(iVar6 + 0x54) = local_30;
    *(float *)(iVar6 + 0x58) = local_2c;
    *(undefined4 *)(iVar6 + 0x5c) = uStack_28;
    *(undefined4 *)(iVar6 + 0x60) = uStack_24;
  }
  fVar15 = (float10)FUN_0041e990();
  *(float *)(*param_1 + 0x160) = (float)fVar15;
  uVar10 = *param_2;
  *(undefined4 *)(*param_1 + 0x8c) = param_2[1];
  FUN_00437b30(uVar10,&fStack_20);
  iVar6 = *param_1;
  iVar11 = *(int *)(iVar6 + 0xc);
  local_30 = *(float *)(iVar11 + 0xf8);
  fVar9 = *(float *)(iVar6 + 0x84);
  local_2c = *(float *)(iVar11 + 0xfc);
  fVar1 = *(float *)(iVar6 + 0x88);
  *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(iVar11 + 0xf8);
  *(undefined4 *)(iVar6 + 0x88) = *(undefined4 *)(iVar11 + 0xfc);
  FUN_00428df0(*param_1 + 0xd0,*param_1 + 0xe0,((local_30 - fVar9) + local_2c) - fVar1);
  iVar6 = *param_1;
  *(undefined4 *)(iVar6 + 0xe0) = *(undefined4 *)(iVar6 + 0xc0);
  *(undefined4 *)(iVar6 + 0xe4) = *(undefined4 *)(iVar6 + 0xc4);
  *(undefined4 *)(iVar6 + 0xe8) = *(undefined4 *)(iVar6 + 200);
  iVar6 = *param_1;
  *(undefined4 *)(iVar6 + 0xf0) = *(undefined4 *)(iVar6 + 0x100);
  *(undefined4 *)(iVar6 + 0xf4) = *(undefined4 *)(iVar6 + 0x104);
  *(undefined4 *)(iVar6 + 0xf8) = *(undefined4 *)(iVar6 + 0x108);
  *(undefined4 *)(iVar6 + 0xfc) = *(undefined4 *)(iVar6 + 0x10c);
  iVar6 = *param_1;
  fVar9 = *(float *)(iVar6 + 0x10c);
  fVar1 = *(float *)(iVar6 + 0x100);
  fVar2 = *(float *)(iVar6 + 0x100);
  fVar3 = *(float *)(iVar6 + 0x10c);
  fVar4 = *(float *)(iVar6 + 0x104);
  fVar5 = *(float *)(iVar6 + 0x10c);
  *(float *)(iVar6 + 0x10c) =
       ((fStack_14 * *(float *)(iVar6 + 0x10c) - fStack_20 * *(float *)(iVar6 + 0x100)) -
       fStack_1c * *(float *)(iVar6 + 0x104)) - fStack_18 * *(float *)(iVar6 + 0x108);
  *(float *)(iVar6 + 0x100) =
       (fStack_20 * fVar5 +
       fStack_14 * *(float *)(iVar6 + 0x100) + fStack_18 * *(float *)(iVar6 + 0x104)) -
       fStack_1c * *(float *)(iVar6 + 0x108);
  *(float *)(iVar6 + 0x104) =
       (fStack_20 * *(float *)(iVar6 + 0x108) +
       fStack_14 * *(float *)(iVar6 + 0x104) + fStack_1c * fVar9) - fStack_18 * fVar1;
  *(float *)(iVar6 + 0x108) =
       (fStack_14 * *(float *)(iVar6 + 0x108) + fStack_18 * fVar3 + fStack_1c * fVar2) -
       fStack_20 * fVar4;
  FUN_00423fd0();
  FUN_00437e90(&fStack_20);
  iVar6 = *param_1;
  fVar9 = *(float *)(iVar6 + 0x168);
  uVar13 = (uint)*(ushort *)(iVar6 + 0x6e);
  fVar1 = *(float *)(iVar6 + 0x160);
  while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
    iVar6 = *(int *)(*(int *)(*param_1 + 0x70) + uVar13 * 4);
    FUN_00437ae0(*(undefined4 *)(param_2[2] + 0xf8),*(undefined4 *)(param_2[2] + 0xfc),*param_2,
                 fVar9 + fVar1,*(undefined4 *)(*param_1 + 0x160));
    iVar11 = FUN_00437ac0();
    if (iVar11 != 0) {
      FUN_00428e50(iVar6 + 0x44);
    }
  }
  return;
}


