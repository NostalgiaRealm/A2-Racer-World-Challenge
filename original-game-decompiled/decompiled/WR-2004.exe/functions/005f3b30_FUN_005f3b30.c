
/* ==== FUN_005f3b30 @ 005f3b30 ==== 
 * signature: undefined FUN_005f3b30(void)
 * body: 005f3b30-005f3dfc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f3b30(undefined4 *param_1)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  undefined8 uStack_38;
  double dStack_30;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [12];
  
  iVar7 = 0;
  local_44 = 0;
  local_40 = 0;
  if (DAT_006590b8 + -1 == DAT_00659df8) {
    DAT_00658f18 = DAT_006590a0;
    DAT_00659838 = DAT_006590a0;
  }
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_forcedmerges__begin_00653474);
  }
  local_48 = FUN_005d12d0();
  DAT_00659790 = FUN_005d0ea0(DAT_006596ac);
  FUN_005d13e0(local_48);
  if (local_48 != 0) {
    iVar2 = *(int *)(local_48 + 4);
    piVar6 = (int *)(local_48 + 4);
    while (iVar2 != 0) {
      local_3c = piVar6 + 1;
      dVar1 = _DAT_00659ab0;
      if (*(int *)(iVar2 + 0x10) == 5) {
        iVar7 = *(int *)(iVar2 + 8);
        iVar5 = *(int *)(iVar2 + 0xc);
        uVar3 = *(uint *)(iVar7 + 0x50);
        while ((uVar3 & 0x400) != 0) {
          iVar7 = *(int *)(iVar7 + 0x20);
          uVar3 = *(uint *)(iVar7 + 0x50);
        }
        uVar3 = *(uint *)(iVar5 + 0x50);
        while ((uVar3 & 0x400) != 0) {
          iVar5 = *(int *)(iVar5 + 0x20);
          uVar3 = *(uint *)(iVar5 + 0x50);
        }
        if (iVar7 != iVar5) {
          iVar4 = FUN_005d09a0(*(undefined4 *)(iVar5 + 0x3c),iVar7);
          if (iVar4 == 0) {
            FUN_004238b0(s_qhull_internal_error__qh_forcedm_006533f8,
                         *(undefined4 *)(*(int *)(iVar2 + 8) + 0x4c),
                         *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x4c),*(undefined4 *)(iVar7 + 0x4c)
                         ,*(undefined4 *)(iVar5 + 0x4c));
            FUN_005e2760(5,iVar7,iVar5);
          }
          if (DAT_006590b8 + -1 == DAT_00659df8) {
            DAT_00658f18 = DAT_006590a0;
            DAT_00659838 = DAT_006590a0;
          }
          fVar8 = (float10)FUN_005e5430(iVar7,iVar5,local_20,local_28);
          uStack_38 = (double)fVar8;
          fVar8 = (float10)FUN_005e5430(iVar5,iVar7,auStack_10,auStack_18);
          dStack_30 = (double)fVar8;
          if (DAT_00658f18 != 0) {
            FUN_00553791(DAT_0065969c,s_qh_forcedmerges__duplicate_ridge_00653390,
                         *(undefined4 *)(iVar7 + 0x4c),*(undefined4 *)(iVar5 + 0x4c),
                         (undefined4)uStack_38,uStack_38._4_4_,dStack_30,DAT_00659710);
          }
          if (dStack_30 <= uStack_38) {
            FUN_005f5890(iVar5,iVar7,auStack_10,auStack_18,0);
            dVar1 = dStack_30;
          }
          else {
            FUN_005f5890(iVar7,iVar5,local_20,local_28,0);
            iVar5 = iVar7;
            dVar1 = uStack_38;
          }
          if ((char)((uint)*(undefined4 *)(iVar5 + 0x50) >> 8) < '\0') {
            DAT_00659bb0 = DAT_00659bb0 + 1;
            local_40 = local_40 + 1;
          }
          else {
            local_44 = local_44 + 1;
          }
          if (DAT_00659030 != 0) {
            _DAT_00659ab8 = _DAT_00659ab8 + dVar1;
            DAT_00659aa8 = DAT_00659aa8 + 1;
            if (_DAT_00659ab0 < dVar1) goto LAB_005f3d6c;
          }
          dVar1 = _DAT_00659ab0;
        }
      }
LAB_005f3d6c:
      _DAT_00659ab0 = dVar1;
      iVar7 = local_44;
      piVar6 = local_3c;
      iVar2 = *local_3c;
    }
    if (local_48 != 0) {
      piVar6 = (int *)(local_48 + 4);
      iVar2 = *(int *)(local_48 + 4);
      while (iVar2 != 0) {
        piVar6 = piVar6 + 1;
        if (*(int *)(iVar2 + 0x10) == 5) {
          FUN_005db770(iVar2,0x18);
        }
        else {
          FUN_005d02c0(&DAT_00659790,iVar2);
        }
        iVar2 = *piVar6;
      }
    }
  }
  FUN_005d0f70(&local_48);
  if (iVar7 != 0) {
    *param_1 = 1;
  }
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_forcedmerges__merged__d_facet_00653338,iVar7,local_40);
  }
  return;
}


