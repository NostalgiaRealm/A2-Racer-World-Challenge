
/* ==== FUN_005f7000 @ 005f7000 ==== 
 * signature: undefined FUN_005f7000(void)
 * body: 005f7000-005f7187
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f7000(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0;
  iVar2 = FUN_005d09d0(*param_1,param_2);
  FUN_005d06f0(*param_1,iVar2);
  if (*param_1 != 0) {
    piVar3 = (int *)(*param_1 + 4);
    iVar1 = *piVar3;
    while (iVar1 != 0) {
      piVar3 = piVar3 + 1;
      if (iVar1 == param_3) {
        _DAT_006599d8 = _DAT_006599d8 + 1;
        if ((param_1[3] & 0x4000000U) == 0) goto LAB_005f7137;
        iVar6 = *(int *)(param_1[1] + 0x38);
        if (iVar6 == 0) goto LAB_005f7137;
        puVar5 = (undefined4 *)(iVar6 + 4);
        piVar3 = (int *)*puVar5;
        goto joined_r0x005f70d8;
      }
      if ((*(uint *)(iVar1 + 0x14) & 0xffffff) < (*(uint *)(param_3 + 0x14) & 0xffffff)) break;
      iVar6 = iVar6 + 1;
      iVar1 = *piVar3;
    }
  }
  FUN_005d0210(param_1,iVar6,param_3);
  uVar4 = iVar2 - iVar6 >> 0x1f;
  uVar4 = (iVar2 - iVar6 ^ uVar4) - uVar4 & 0x80000001;
  bVar7 = uVar4 == 0;
  if ((int)uVar4 < 0) {
    bVar7 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar7) {
    if (2 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_renameridgevertex__swapped_th_00654514,param_1[3] & 0xffffff);
    }
    iVar6 = param_1[1];
    param_1[1] = param_1[2];
    param_1[2] = iVar6;
  }
  return;
joined_r0x005f70d8:
  if (piVar3 == (int *)0x0) {
LAB_005f7137:
    FUN_005d4d30(param_1);
    if (DAT_00658f18 < 2) {
      return;
    }
    FUN_00553791(DAT_0065969c,s_qh_renameridgevertex__ridge_r_d_d_006544c8,param_1[3] & 0xffffff,
                 *(uint *)(param_2 + 0x14) & 0xffffff,*(uint *)(param_3 + 0x14) & 0xffffff);
    return;
  }
  iVar6 = piVar3[1];
  puVar5 = puVar5 + 1;
  if (iVar6 == param_1[1]) {
    iVar6 = piVar3[2];
  }
  if ((param_1[2] == iVar6) && (piVar3 != param_1)) {
    uVar4 = piVar3[3];
    piVar3[3] = uVar4 | 0x4000000;
    if (3 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_copynonconvex__moved_nonconve_00652eb0,param_1[3] & 0xffffff,
                   uVar4 & 0xffffff);
    }
    goto LAB_005f7137;
  }
  piVar3 = (int *)*puVar5;
  goto joined_r0x005f70d8;
}


