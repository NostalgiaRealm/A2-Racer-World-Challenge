
/* ==== FUN_005e58d0 @ 005e58d0 ==== 
 * signature: undefined FUN_005e58d0(void)
 * body: 005e58d0-005e5e18
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e58d0(int param_1)

{
  double dVar1;
  double dVar2;
  byte bVar4;
  undefined4 uVar3;
  int iVar5;
  int *piVar6;
  uint uVar7;
  double *pdVar8;
  int iVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  float10 fVar13;
  int local_24;
  double *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  undefined8 local_10;
  
  iVar9 = DAT_006596a4;
  pdVar11 = *(double **)(*(int *)(*(int *)(param_1 + 0x34) + 4) + 8);
  DAT_00659dd8 = DAT_00659dd8 + 1;
  local_14 = 0;
  local_24 = 0;
  local_20 = pdVar11;
  if (*(int *)(param_1 + 0x18) == 0) {
    piVar6 = (int *)(DAT_00659818 + *(int *)(DAT_00659820 + DAT_006596a4 * 4) * 4);
    iVar12 = *piVar6;
    *(int *)(param_1 + 0x18) = iVar12;
    if (iVar12 == 0) {
      uVar3 = FUN_005db5f0(iVar9);
      *(undefined4 *)(param_1 + 0x18) = uVar3;
    }
    else {
      DAT_0065983c = DAT_0065983c + 1;
      *piVar6 = *(int *)*piVar6;
    }
  }
  iVar9 = DAT_00658f18;
  if (param_1 == DAT_006596cc) {
    DAT_00658f18 = 5;
    local_14 = iVar9;
    FUN_004238b0(s_qh_setfacetplane__facet_f_d_crea_0064f538,*(undefined4 *)(param_1 + 0x4c));
    FUN_004238b0(s_Last_point_added_to_hull_was_p_d_0064f100,DAT_00659710);
    if (DAT_00659df8 != 0) {
      FUN_00553791(DAT_0065969c,s_Last_merge_was___d__0064bf58,DAT_00659df8);
    }
    FUN_004238b0(s_Current_summary_is__0064f520);
    FUN_005e3a10(DAT_0065969c);
  }
  if (DAT_006590ec < 5) {
    if (DAT_00659048 == 0) {
      iVar9 = *(int *)(param_1 + 0x34);
      if (iVar9 != 0) {
        iVar12 = *(int *)(iVar9 + 4);
        piVar6 = (int *)(iVar9 + 4);
        if (iVar12 != 0) {
          iVar9 = 0;
          do {
            piVar6 = piVar6 + 1;
            *(undefined4 *)(iVar9 + DAT_006597a8) = *(undefined4 *)(iVar12 + 8);
            iVar12 = *piVar6;
            iVar9 = iVar9 + 4;
          } while (iVar12 != 0);
        }
      }
    }
    else {
      iVar9 = *(int *)(param_1 + 0x34);
      if (iVar9 != 0) {
        iVar12 = *(int *)(iVar9 + 4);
        if (iVar12 != 0) {
          iVar5 = 0;
          local_1c = (int *)(iVar9 + 4);
          pdVar11 = DAT_006597a4;
          do {
            *(double **)(iVar5 + DAT_006597a8) = pdVar11;
            pdVar8 = *(double **)(iVar12 + 8);
            local_1c = local_1c + 1;
            local_10 = (double)CONCAT44(local_10._4_4_,iVar5 + 4);
            iVar5 = iVar5 + 4;
            if (DAT_006590ec != 0) {
              local_18 = DAT_006590ec;
              pdVar10 = pdVar11;
              do {
                fVar13 = (float10)FUN_005e8d10();
                pdVar11 = pdVar10 + 1;
                *pdVar10 = (double)(fVar13 * (float10)*pdVar8);
                pdVar8 = pdVar8 + 1;
                local_18 = local_18 + -1;
                pdVar10 = pdVar11;
              } while (local_18 != 0);
              local_18 = 0;
              iVar5 = (int)local_10;
            }
            iVar12 = *local_1c;
          } while (iVar12 != 0);
        }
      }
    }
    pdVar11 = local_20;
    FUN_005e5e20(DAT_006590ec,DAT_006597a8,local_20,*(uint *)(param_1 + 0x50) >> 0xb & 1,
                 *(undefined4 *)(param_1 + 0x18),param_1 + 0x10,&local_24);
    if ((DAT_006590ec < 5) && (local_24 == 0)) goto LAB_005e5bc5;
  }
  iVar9 = 0;
  pdVar8 = DAT_006597a4;
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar6 = (int *)(*(int *)(param_1 + 0x34) + 4);
    iVar12 = *piVar6;
    while (iVar12 != 0) {
      piVar6 = piVar6 + 1;
      if (*(double **)(iVar12 + 8) != pdVar11) {
        *(double **)(DAT_006597a8 + iVar9 * 4) = pdVar8;
        pdVar10 = *(double **)(iVar12 + 8);
        iVar9 = iVar9 + 1;
        for (iVar12 = DAT_006590ec; iVar12 != 0; iVar12 = iVar12 + -1) {
          dVar1 = *pdVar10;
          dVar2 = *pdVar11;
          pdVar11 = pdVar11 + 1;
          pdVar10 = pdVar10 + 1;
          *pdVar8 = dVar1 - dVar2;
          pdVar8 = pdVar8 + 1;
        }
      }
      pdVar11 = local_20;
      local_1c = piVar6;
      iVar12 = *piVar6;
    }
  }
  *(double **)(DAT_006597a8 + iVar9 * 4) = pdVar8;
  iVar9 = DAT_006590ec;
  if (DAT_00659048 != 0) {
    iVar12 = DAT_006590ec + -1;
    pdVar11 = DAT_006597a4;
    while (iVar5 = iVar9, iVar12 != 0) {
      for (; local_18 = iVar12, iVar5 != 0; iVar5 = iVar5 + -1) {
        fVar13 = (float10)FUN_005e8d10();
        *pdVar11 = (double)(fVar13 * (float10)*pdVar11);
        iVar9 = DAT_006590ec;
        pdVar11 = pdVar11 + 1;
        iVar12 = local_18;
      }
      iVar12 = local_18 + -1;
      local_18 = iVar12;
    }
  }
  FUN_005e6270(iVar9,DAT_006597a8,local_20,*(uint *)(param_1 + 0x50) >> 0xb & 1,
               *(undefined4 *)(param_1 + 0x18),param_1 + 0x10,&local_24);
  if (((local_24 != 0) && (iVar9 = FUN_005e84b0(param_1), iVar9 != 0)) && (DAT_00658f18 != 0)) {
    FUN_00553791(DAT_0065969c,s_qh_setfacetplane__flipped_orient_0064f4d0,DAT_00659710);
  }
LAB_005e5bc5:
  uVar7 = *(uint *)(param_1 + 0x50) & 0xfffeffff;
  *(uint *)(param_1 + 0x50) = uVar7;
  if (DAT_00658ef0 != 0) {
    if (DAT_006590bc == 0) {
      dVar1 = *(double *)(*(int *)(param_1 + 0x18) + -8 + DAT_006590ec * 8);
      bVar4 = _DAT_00659528 * -2.0 < dVar1 |
              (byte)((ushort)((ushort)(NAN(_DAT_00659528 * -2.0) || NAN(dVar1)) << 10) >> 8);
    }
    else {
      dVar1 = *(double *)(*(int *)(param_1 + 0x18) + -8 + DAT_006590ec * 8);
      bVar4 = _DAT_00659528 + _DAT_00659528 < dVar1 |
              (byte)((ushort)((ushort)(_DAT_00659528 + _DAT_00659528 == dVar1) << 0xe) >> 8);
    }
    if ((POPCOUNT(bVar4) & 1U) != 0) {
      *(uint *)(param_1 + 0x50) = uVar7 | 0x10000;
    }
  }
  iVar9 = DAT_00659048;
  if (((DAT_00659030 != 0) || (DAT_00658f18 != 0)) ||
     ((DAT_006590a0 != 0 || (_DAT_00659718 < 1.79769313486232e+308)))) {
    DAT_006597e8 = DAT_00659048;
    DAT_00659048 = 0;
    iVar12 = *(int *)(param_1 + 0x34);
    if (iVar12 != 0) {
      piVar6 = (int *)(iVar12 + 4);
      iVar12 = *(int *)(iVar12 + 4);
      DAT_006597e8 = iVar9;
      while (iVar12 != 0) {
        piVar6 = piVar6 + 1;
        if (*(double **)(iVar12 + 8) != local_20) {
          DAT_00659a20 = DAT_00659a20 + 1;
          FUN_005e4320(*(undefined4 *)(iVar12 + 8),param_1,&local_10);
          if (local_10 < 0.0) {
            local_10 = -local_10;
          }
          _DAT_00659c68 = _DAT_00659c68 + local_10;
          DAT_00659c60 = DAT_00659c60 + 1;
          if (local_10 <= (double)CONCAT44(_DAT_00659c74,_DAT_00659c70)) {
            dVar1 = -local_10;
          }
          else {
            _DAT_00659c74 = local_10._4_4_;
            _DAT_00659c70 = (int)local_10;
            if (local_10 <= (double)CONCAT44(DAT_0065972c,DAT_00659728)) goto LAB_005e5d8c;
            DAT_00659728 = (int)local_10;
            DAT_0065972c = local_10._4_4_;
            dVar1 = local_10;
          }
          if (_DAT_006590b0 < dVar1) {
            uVar3 = FUN_005d2ec0(*(undefined4 *)(iVar12 + 8),*(uint *)(iVar12 + 0x14) & 0xffffff,
                                 (int)local_10,local_10._4_4_,*(undefined4 *)(param_1 + 0x4c),
                                 DAT_00659710);
            FUN_004238b0(s_qh_setfacetplane_________vertex_p_0064f468,uVar3);
            FUN_005dbfb0(s_DISTANT_0064e714,param_1,0,0,0);
          }
        }
LAB_005e5d8c:
        iVar12 = *piVar6;
      }
    }
    DAT_00659048 = DAT_006597e8;
    if (2 < DAT_00658f18) {
      FUN_004238b0(s_qh_setfacetplane__f_d_offset__2__0064f43c,*(undefined4 *)(param_1 + 0x4c),
                   *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
      iVar9 = 0;
      if (0 < DAT_006590ec) {
        do {
          FUN_004238b0(s__2_2g_0064f434,*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar9 * 8),
                       *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar9 * 8));
          iVar9 = iVar9 + 1;
        } while (iVar9 < DAT_006590ec);
      }
      FUN_004238b0(&DAT_0062da7c);
    }
  }
  if (param_1 == DAT_006596cc) {
    DAT_00658f18 = local_14;
  }
  return;
}


