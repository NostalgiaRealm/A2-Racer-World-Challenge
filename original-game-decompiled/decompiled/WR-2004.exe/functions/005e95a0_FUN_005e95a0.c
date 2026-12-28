
/* ==== FUN_005e95a0 @ 005e95a0 ==== 
 * signature: undefined FUN_005e95a0(void)
 * body: 005e95a0-005e9816
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005e95a0(int param_1,double *param_2,undefined4 *param_3,double *param_4,double *param_5,
            undefined8 *param_6)

{
  undefined4 *puVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  bool bVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  byte bVar12;
  int local_1c;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_18 = *param_5;
  if (param_1 != 0) {
    pdVar9 = param_4;
    iVar11 = param_1;
    do {
      iVar11 = iVar11 + -1;
      local_18 = *(double *)(((int)param_6 - (int)param_4) + (int)pdVar9) * *pdVar9 + local_18;
      pdVar9 = pdVar9 + 1;
    } while (iVar11 != 0);
  }
  if (local_18 <= 0.0) {
    pdVar9 = param_2;
    if (-_DAT_00659570 <= local_18) {
      if (param_1 != 0) {
        dVar4 = -local_18;
        iVar11 = param_1;
        pdVar10 = param_4;
        do {
          dVar2 = *pdVar10;
          iVar11 = iVar11 + -1;
          pdVar10 = pdVar10 + 1;
          if ((_DAT_00659568 <= dVar2) || (dVar2 <= -_DAT_00659568)) {
            dVar7 = dVar4 / dVar2;
            if (dVar7 <= _DAT_00659568) {
              bVar12 = dVar7 < -_DAT_00659568 |
                       (byte)((ushort)((ushort)(NAN(dVar7) || NAN(-_DAT_00659568)) << 10) >> 8);
              goto LAB_005e96f5;
            }
LAB_005e972c:
            bVar8 = false;
            dVar2 = dVar2 / dVar4;
          }
          else {
            dVar7 = dVar2;
            if (dVar2 < 0.0) {
              dVar7 = -dVar2;
            }
            dVar6 = dVar4;
            if (dVar4 < 0.0) {
              dVar6 = -dVar4;
            }
            bVar12 = dVar7 < dVar6 | (byte)((ushort)((ushort)(NAN(dVar7) || NAN(dVar6)) << 10) >> 8)
            ;
LAB_005e96f5:
            if ((POPCOUNT(bVar12) & 1U) != 0) goto LAB_005e972c;
            bVar8 = true;
            dVar2 = 0.0;
          }
          *pdVar9 = dVar2;
          pdVar9 = pdVar9 + 1;
          if (bVar8) goto LAB_005e9746;
        } while (iVar11 != 0);
      }
    }
    else if (param_1 != 0) {
      pdVar10 = param_2;
      iVar11 = param_1;
      do {
        pdVar9 = pdVar10 + 1;
        iVar11 = iVar11 + -1;
        *pdVar10 = -((1.0 / local_18) *
                    *(double *)((int)param_4 + (-8 - (int)param_2) + (int)pdVar9));
        pdVar10 = pdVar9;
      } while (iVar11 != 0);
    }
    *param_3 = pdVar9;
    if (3 < DAT_00658f18) {
      FUN_004238b0(s_qh_sethalfspace__halfspace_at_of_006503a4,*(undefined4 *)param_5,
                   *(undefined4 *)((int)param_5 + 4));
      for (; param_1 != 0; param_1 = param_1 + -1) {
        puVar1 = (undefined4 *)((int)param_2 + 4);
        uVar5 = *(undefined4 *)param_2;
        param_2 = param_2 + 1;
        FUN_004238b0(s__6_2g_0065039c,uVar5,*puVar1);
      }
      FUN_004238b0(&DAT_0062da7c);
    }
    return 1;
  }
LAB_005e9746:
  FUN_00553791(DAT_0065969c,s_qhull_input_error__feasible_poin_00650348);
  if (param_1 != 0) {
    local_1c = param_1;
    do {
      uVar3 = *param_6;
      param_6 = param_6 + 1;
      uStack_c = (undefined4)((ulonglong)uVar3 >> 0x20);
      local_10 = (undefined4)uVar3;
      FUN_004238b0(s__6_16g_0064efb8,local_10,uStack_c);
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  FUN_004238b0(s_halfspace__00650334);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    dVar4 = *param_4;
    param_4 = param_4 + 1;
    uStack_c = (undefined4)((ulonglong)dVar4 >> 0x20);
    local_10 = SUB84(dVar4,0);
    FUN_004238b0(s__6_16g_0064efb8,local_10,uStack_c);
  }
  FUN_004238b0(s_at_offset__00650320);
  FUN_004238b0(s__6_16g_0064efb8,*(undefined4 *)param_5,*(undefined4 *)((int)param_5 + 4));
  FUN_004238b0(s_and_distance__00650310);
  FUN_004238b0(s__6_16g_0064efb8,(undefined4)local_18,local_18._4_4_);
  FUN_004238b0(&DAT_0062da7c);
  return 0;
}


