
/* ==== FUN_005ffb10 @ 005ffb10 ==== 
 * signature: undefined FUN_005ffb10(void)
 * body: 005ffb10-005ffde8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ffb10(undefined4 *param_1)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  undefined8 local_38;
  double local_30;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  iVar7 = 0;
  local_44 = 0;
  local_40 = 0;
  if (DAT_00667770 + -1 == DAT_006684b0) {
    DAT_006675d0 = DAT_00667758;
    DAT_00667ef0 = DAT_00667758;
  }
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_forcedmerges__begin_00661978);
  }
  local_48 = FUN_005dcc20();
  DAT_00667e48 = FUN_005dc7f0(DAT_00667d64);
  FUN_005dcd40(local_48);
  if (local_48 != 0) {
    iVar2 = *(int *)(local_48 + 4);
    local_3c = (int *)(local_48 + 8);
    while (iVar2 != 0) {
      dVar1 = _DAT_00668168;
      if (*(int *)(iVar2 + 0x10) == 5) {
        iVar7 = *(int *)(iVar2 + 8);
        iVar6 = *(int *)(iVar2 + 0xc);
        uVar3 = *(uint *)(iVar7 + 0x50);
        while ((uVar3 & 0x400) != 0) {
          iVar7 = *(int *)(iVar7 + 0x20);
          uVar3 = *(uint *)(iVar7 + 0x50);
        }
        uVar3 = *(uint *)(iVar6 + 0x50);
        while ((uVar3 & 0x400) != 0) {
          iVar6 = *(int *)(iVar6 + 0x20);
          uVar3 = *(uint *)(iVar6 + 0x50);
        }
        if (iVar7 != iVar6) {
          iVar5 = FUN_005dc300(*(undefined4 *)(iVar6 + 0x3c),iVar7);
          if (iVar5 == 0) {
            FUN_00424060(s_qhull_internal_error__qh_forcedm_006618fc,
                         *(undefined4 *)(*(int *)(iVar2 + 8) + 0x4c),
                         *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x4c),*(undefined4 *)(iVar7 + 0x4c)
                         ,*(undefined4 *)(iVar6 + 0x4c));
            FUN_005ee260(5,iVar7,iVar6);
          }
          if (DAT_00667770 + -1 == DAT_006684b0) {
            DAT_006675d0 = DAT_00667758;
            DAT_00667ef0 = DAT_00667758;
          }
          fVar8 = (float10)FUN_005f0ff0(iVar7,iVar6,local_20,local_28);
          local_38 = (double)fVar8;
          fVar8 = (float10)FUN_005f0ff0(iVar6,iVar7,local_10,local_18);
          local_30 = (double)fVar8;
          if (DAT_006675d0 != 0) {
            FUN_005592e1(DAT_00667d54,s_qh_forcedmerges__duplicate_ridge_00661898,
                         *(undefined4 *)(iVar7 + 0x4c),*(undefined4 *)(iVar6 + 0x4c),
                         (undefined4)local_38,local_38._4_4_,local_30,DAT_00667dc8);
          }
          if (local_30 <= local_38) {
            FUN_006018c0(iVar6,iVar7,local_10,local_18,0);
            dVar1 = local_30;
          }
          else {
            FUN_006018c0(iVar7,iVar6,local_20,local_28,0);
            iVar6 = iVar7;
            dVar1 = local_38;
          }
          if ((*(uint *)(iVar6 + 0x50) & 0x8000) == 0) {
            local_44 = local_44 + 1;
          }
          else {
            DAT_00668268 = DAT_00668268 + 1;
            local_40 = local_40 + 1;
          }
          if (DAT_006676e8 != 0) {
            _DAT_00668170 = _DAT_00668170 + dVar1;
            DAT_00668160 = DAT_00668160 + 1;
            if (_DAT_00668168 < dVar1) goto LAB_005ffd50;
          }
          dVar1 = _DAT_00668168;
        }
      }
LAB_005ffd50:
      _DAT_00668168 = dVar1;
      iVar2 = *local_3c;
      iVar7 = local_44;
      local_3c = local_3c + 1;
    }
    if (local_48 != 0) {
      iVar2 = *(int *)(local_48 + 4);
      piVar4 = (int *)(local_48 + 8);
      while (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x10) == 5) {
          FUN_005e71c0(iVar2,0x18);
        }
        else {
          FUN_005dbc20(&DAT_00667e48,iVar2);
        }
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
      }
    }
  }
  FUN_005dc8c0(&local_48);
  if (iVar7 != 0) {
    *param_1 = 1;
  }
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_forcedmerges__merged__d_facet_00661844,iVar7,local_40);
  }
  return;
}


