
/* ==== FUN_005f14a0 @ 005f14a0 ==== 
 * signature: undefined FUN_005f14a0(void)
 * body: 005f14a0-005f1a2c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f14a0(int param_1)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  int iVar13;
  float10 fVar14;
  int *local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined8 local_10;
  
  iVar13 = DAT_00667d5c;
  pdVar3 = *(double **)(*(int *)(*(int *)(param_1 + 0x34) + 4) + 8);
  DAT_00668490 = DAT_00668490 + 1;
  local_18 = 0;
  local_20 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    piVar8 = (int *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + DAT_00667d5c * 4) * 4);
    iVar6 = *piVar8;
    *(int *)(param_1 + 0x18) = iVar6;
    if (iVar6 == 0) {
      uVar7 = FUN_005e7040(iVar13);
      *(undefined4 *)(param_1 + 0x18) = uVar7;
    }
    else {
      DAT_00667ef4 = DAT_00667ef4 + 1;
      *piVar8 = *(int *)*piVar8;
    }
  }
  iVar13 = DAT_006675d0;
  if (param_1 == DAT_00667d84) {
    DAT_006675d0 = 5;
    local_18 = iVar13;
    FUN_00424060(s_qh_setfacetplane__facet_f_d_crea_0065dae0,*(undefined4 *)(param_1 + 0x4c));
    FUN_00424060(s_Last_point_added_to_hull_was_p_d_0065d6b4,DAT_00667dc8);
    if (DAT_006684b0 != 0) {
      FUN_005592e1(DAT_00667d54,s_Last_merge_was___d__0065a53c,DAT_006684b0);
    }
    FUN_00424060(s_Current_summary_is__0065dac8);
    FUN_005ef520(DAT_00667d54);
  }
  if (DAT_006677a4 < 5) {
    if (DAT_00667700 == 0) {
      iVar13 = *(int *)(param_1 + 0x34);
      if (iVar13 != 0) {
        iVar6 = *(int *)(iVar13 + 4);
        piVar8 = (int *)(iVar13 + 8);
        if (iVar6 != 0) {
          iVar13 = 0;
          do {
            *(undefined4 *)(iVar13 + DAT_00667e60) = *(undefined4 *)(iVar6 + 8);
            iVar6 = *piVar8;
            iVar13 = iVar13 + 4;
            piVar8 = piVar8 + 1;
          } while (iVar6 != 0);
        }
      }
    }
    else {
      iVar13 = *(int *)(param_1 + 0x34);
      if (iVar13 != 0) {
        iVar6 = *(int *)(iVar13 + 4);
        local_28 = (int *)(iVar13 + 8);
        if (iVar6 != 0) {
          local_14 = 0;
          pdVar10 = DAT_00667e5c;
          do {
            *(double **)(local_14 + DAT_00667e60) = pdVar10;
            pdVar12 = *(double **)(iVar6 + 8);
            local_14 = local_14 + 4;
            if (DAT_006677a4 != 0) {
              local_1c = DAT_006677a4;
              pdVar11 = pdVar10;
              do {
                fVar14 = (float10)FUN_005f4a00();
                pdVar10 = pdVar11 + 1;
                *pdVar11 = (double)(fVar14 * (float10)*pdVar12);
                pdVar12 = pdVar12 + 1;
                local_1c = local_1c + -1;
                pdVar11 = pdVar10;
              } while (local_1c != 0);
              local_1c = 0;
            }
            iVar6 = *local_28;
            local_28 = local_28 + 1;
          } while (iVar6 != 0);
        }
      }
    }
    FUN_005f1a30(DAT_006677a4,DAT_00667e60,pdVar3,*(uint *)(param_1 + 0x50) >> 0xb & 1,
                 *(undefined4 *)(param_1 + 0x18),param_1 + 0x10,&local_20);
    if ((4 < DAT_006677a4) || (local_20 != 0)) goto LAB_005f1690;
  }
  else {
LAB_005f1690:
    iVar13 = *(int *)(param_1 + 0x34);
    local_1c = 0;
    pdVar10 = DAT_00667e5c;
    if (iVar13 != 0) {
      iVar6 = *(int *)(iVar13 + 4);
      piVar8 = (int *)(iVar13 + 8);
      while (iVar6 != 0) {
        if (*(double **)(iVar6 + 8) != pdVar3) {
          *(double **)(DAT_00667e60 + local_1c * 4) = pdVar10;
          local_1c = local_1c + 1;
          pdVar12 = *(double **)(iVar6 + 8);
          pdVar11 = pdVar3;
          for (iVar13 = DAT_006677a4; iVar13 != 0; iVar13 = iVar13 + -1) {
            dVar1 = *pdVar12;
            dVar2 = *pdVar11;
            pdVar11 = pdVar11 + 1;
            pdVar12 = pdVar12 + 1;
            *pdVar10 = dVar1 - dVar2;
            pdVar10 = pdVar10 + 1;
          }
        }
        iVar6 = *piVar8;
        piVar8 = piVar8 + 1;
      }
    }
    *(double **)(DAT_00667e60 + local_1c * 4) = pdVar10;
    if ((DAT_00667700 != 0) &&
       (pdVar10 = DAT_00667e5c, iVar13 = DAT_006677a4, iVar6 = DAT_006677a4 + -1,
       DAT_006677a4 + -1 != 0)) {
      do {
        for (; local_1c = iVar6, iVar13 != 0; iVar13 = iVar13 + -1) {
          fVar14 = (float10)FUN_005f4a00();
          *pdVar10 = (double)(fVar14 * (float10)*pdVar10);
          pdVar10 = pdVar10 + 1;
          iVar6 = local_1c;
        }
        iVar13 = DAT_006677a4;
        iVar6 = local_1c + -1;
      } while (local_1c + -1 != 0);
      local_1c = 0;
    }
    FUN_005f1ea0(DAT_006677a4,DAT_00667e60,pdVar3,*(uint *)(param_1 + 0x50) >> 0xb & 1,
                 *(undefined4 *)(param_1 + 0x18),param_1 + 0x10,&local_20);
    if (((local_20 != 0) && (iVar13 = FUN_005f4150(param_1), iVar13 != 0)) && (DAT_006675d0 != 0)) {
      FUN_005592e1(DAT_00667d54,s_qh_setfacetplane__flipped_orient_0065da78,DAT_00667dc8);
    }
  }
  uVar9 = *(uint *)(param_1 + 0x50) & 0xfffeffff;
  *(uint *)(param_1 + 0x50) = uVar9;
  if (DAT_006675a8 != 0) {
    if (DAT_00667774 == 0) {
      if (*(double *)(*(int *)(param_1 + 0x18) + -8 + DAT_006677a4 * 8) <= _DAT_00667be0 * -2.0)
      goto LAB_005f1820;
    }
    else if (*(double *)(*(int *)(param_1 + 0x18) + -8 + DAT_006677a4 * 8) <
             _DAT_00667be0 + _DAT_00667be0) goto LAB_005f1820;
    *(uint *)(param_1 + 0x50) = uVar9 | 0x10000;
  }
LAB_005f1820:
  iVar13 = DAT_00667700;
  if (((DAT_006676e8 != 0) || (DAT_006675d0 != 0)) ||
     ((DAT_00667758 != 0 || (_DAT_00667dd0 < 1.79769313486232e+308)))) {
    DAT_00667ea0 = DAT_00667700;
    DAT_00667700 = 0;
    iVar6 = *(int *)(param_1 + 0x34);
    if (iVar6 != 0) {
      iVar4 = *(int *)(iVar6 + 4);
      DAT_00667ea0 = iVar13;
      piVar8 = (int *)(iVar6 + 8);
      while (iVar4 != 0) {
        if (*(double **)(iVar4 + 8) != pdVar3) {
          DAT_006680d8 = DAT_006680d8 + 1;
          FUN_005efe50(*(undefined4 *)(iVar4 + 8),param_1,&local_10);
          if (local_10 < 0.0) {
            local_10 = -local_10;
          }
          _DAT_00668320 = _DAT_00668320 + local_10;
          DAT_00668318 = DAT_00668318 + 1;
          if (local_10 <= (double)CONCAT44(_DAT_0066832c,_DAT_00668328)) {
            uVar7 = DAT_00667de0;
            uVar5 = DAT_00667de4;
            dVar1 = -local_10;
          }
          else {
            _DAT_0066832c = local_10._4_4_;
            _DAT_00668328 = (undefined4)local_10;
            uVar7 = (undefined4)local_10;
            uVar5 = local_10._4_4_;
            dVar1 = local_10;
            if (local_10 <= (double)CONCAT44(DAT_00667de4,DAT_00667de0)) goto LAB_005f19a0;
          }
          DAT_00667de4 = uVar5;
          DAT_00667de0 = uVar7;
          if (_DAT_00667768 < dVar1) {
            uVar7 = FUN_005de850(*(undefined4 *)(iVar4 + 8),*(uint *)(iVar4 + 0x14) & 0xffffff,
                                 (undefined4)local_10,local_10._4_4_,*(undefined4 *)(param_1 + 0x4c)
                                 ,DAT_00667dc8);
            FUN_00424060(s_qh_setfacetplane_________vertex_p_0065da10,uVar7);
            FUN_005e7a00(s_DISTANT_0065cce0,param_1,0,0,0);
          }
        }
LAB_005f19a0:
        iVar4 = *piVar8;
        piVar8 = piVar8 + 1;
      }
    }
    DAT_00667700 = DAT_00667ea0;
    if (2 < DAT_006675d0) {
      FUN_00424060(s_qh_setfacetplane__f_d_offset__2__0065d9e4,*(undefined4 *)(param_1 + 0x4c),
                   *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
      iVar13 = 0;
      if (0 < DAT_006677a4) {
        do {
          FUN_00424060(s__2_2g_0065d9dc,*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar13 * 8),
                       *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar13 * 8));
          iVar13 = iVar13 + 1;
        } while (iVar13 < DAT_006677a4);
      }
      FUN_00424060(&DAT_0063bb6c);
    }
  }
  if (param_1 == DAT_00667d84) {
    DAT_006675d0 = local_18;
  }
  return;
}


