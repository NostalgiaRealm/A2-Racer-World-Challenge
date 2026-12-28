
/* ==== FUN_005f6dc0 @ 005f6dc0 ==== 
 * signature: undefined FUN_005f6dc0(void)
 * body: 005f6dc0-005f6ff4
 */

int FUN_005f6dc0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
  int local_8;
  undefined4 local_4;
  
  iVar2 = param_1;
  iVar7 = 0;
  local_8 = 0;
  iVar4 = FUN_005d0e40(*(undefined4 *)(param_1 + 0xc));
  iVar3 = param_2;
  if (iVar4 == 2) {
    iVar7 = *(int *)(*(int *)(iVar2 + 0xc) + 4);
    local_8 = iVar7;
    if (iVar7 == param_2) {
      iVar7 = *(int *)(*(int *)(iVar2 + 0xc) + 8);
      local_8 = iVar7;
    }
  }
  else {
    if (DAT_006590ec == 3) {
      return 0;
    }
    DAT_00659780 = DAT_00659780 + 1;
    if (*(int *)(param_2 + 0x3c) != 0) {
      piVar6 = (int *)(*(int *)(param_2 + 0x3c) + 4);
      iVar4 = *piVar6;
      while (iVar4 != 0) {
        piVar6 = piVar6 + 1;
        *(int *)(iVar4 + 0x48) = DAT_00659780;
        iVar4 = *piVar6;
      }
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      piVar6 = (int *)(*(int *)(iVar2 + 0xc) + 4);
      iVar4 = *piVar6;
      if (iVar4 != 0) {
        do {
          piVar6 = piVar6 + 1;
          if ((*(int *)(iVar4 + 0x48) == DAT_00659780) &&
             (bVar9 = iVar7 != 0, iVar7 = iVar4, local_8 = iVar4, bVar9)) {
            return 0;
          }
          iVar4 = *piVar6;
        } while (iVar4 != 0);
        if (iVar7 != 0) goto LAB_005f6e03;
      }
    }
    FUN_004238b0(s_qhull_internal_error__qh_rename__00654430,*(uint *)(iVar2 + 0x14) & 0xffffff,
                 *(undefined4 *)(param_2 + 0x4c));
    FUN_005dbfb0(s_ERRONEOUS_00647450,iVar3,0,0,iVar2);
    FUN_005dbda0(5,0,0);
  }
LAB_005f6e03:
  param_1 = FUN_005d0ea0(DAT_006596ac);
  DAT_00659780 = DAT_00659780 + 1;
  *(int *)(iVar7 + 0x48) = DAT_00659780;
  iVar4 = *(int *)(iVar3 + 0x38);
  if (iVar4 != 0) {
    puVar8 = (undefined4 *)(iVar4 + 4);
    puVar1 = *(undefined4 **)(iVar4 + 4);
    while (iVar7 = local_8, puVar1 != (undefined4 *)0x0) {
      iVar7 = puVar1[1];
      puVar8 = puVar8 + 1;
      if (iVar7 == iVar3) {
        iVar7 = puVar1[2];
      }
      if ((*(int *)(iVar7 + 0x48) == DAT_00659780) &&
         (iVar7 = FUN_005d09a0(*puVar1,iVar2), iVar7 != 0)) {
        FUN_005d02c0(&param_1,puVar1);
      }
      puVar1 = (undefined4 *)*puVar8;
    }
  }
  *(int *)(iVar3 + 0x48) = DAT_00659780 + -1;
  if (1 < DAT_00658f18) {
    uVar5 = FUN_005d0e40(param_1,*(undefined4 *)(iVar7 + 0x4c));
    uVar5 = FUN_005d2ec0(*(undefined4 *)(iVar2 + 8),*(uint *)(iVar2 + 0x14) & 0xffffff,
                         *(undefined4 *)(iVar3 + 0x4c),uVar5);
    FUN_00553791(DAT_0065969c,s_qh_rename_sharedvertex__p_d__v_d_00654480,uVar5);
  }
  DAT_00659b48 = DAT_00659b48 + 1;
  local_4 = FUN_005d7570(*(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(iVar7 + 0x34));
  FUN_005d05e0(local_4,iVar2);
  FUN_005d13e0(local_4);
  iVar4 = FUN_005f3220(iVar2,local_4,param_1);
  if (iVar4 != 0) {
    FUN_005f7190(iVar2,iVar4,param_1,iVar3,iVar7);
  }
  FUN_005d0f70(&local_4);
  FUN_005d0f70(&param_1);
  return iVar4;
}


