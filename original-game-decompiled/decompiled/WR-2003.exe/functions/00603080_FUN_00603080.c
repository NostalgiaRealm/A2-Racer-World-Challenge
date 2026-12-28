
/* ==== FUN_00603080 @ 00603080 ==== 
 * signature: undefined FUN_00603080(void)
 * body: 00603080-00603207
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00603080(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0;
  iVar2 = FUN_005dc330(*param_1,param_2);
  FUN_005dc040(*param_1,iVar2);
  if (*param_1 != 0) {
    piVar3 = (int *)(*param_1 + 4);
    iVar1 = *piVar3;
    while (iVar1 != 0) {
      piVar3 = piVar3 + 1;
      if (iVar1 == param_3) {
        _DAT_00668090 = _DAT_00668090 + 1;
        if ((param_1[3] & 0x4000000U) == 0) goto LAB_006031b7;
        iVar6 = *(int *)(param_1[1] + 0x38);
        if (iVar6 == 0) goto LAB_006031b7;
        puVar4 = (undefined4 *)(iVar6 + 4);
        piVar3 = (int *)*puVar4;
        goto joined_r0x0060315e;
      }
      if ((*(uint *)(iVar1 + 0x14) & 0xffffff) < (*(uint *)(param_3 + 0x14) & 0xffffff)) break;
      iVar6 = iVar6 + 1;
      iVar1 = *piVar3;
    }
  }
  FUN_005dbb70(param_1,iVar6,param_3);
  uVar5 = iVar2 - iVar6 >> 0x1f;
  uVar5 = (iVar2 - iVar6 ^ uVar5) - uVar5 & 0x80000001;
  bVar7 = uVar5 == 0;
  if ((int)uVar5 < 0) {
    bVar7 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar7) {
    if (2 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_renameridgevertex__swapped_th_006629d8,param_1[3] & 0xffffff);
    }
    iVar6 = param_1[1];
    param_1[1] = param_1[2];
    param_1[2] = iVar6;
  }
  return;
joined_r0x0060315e:
  if (piVar3 == (int *)0x0) {
LAB_006031b7:
    FUN_005e06e0(param_1);
    if (DAT_006675d0 < 2) {
      return;
    }
    FUN_005592e1(DAT_00667d54,s_qh_renameridgevertex__ridge_r_d_d_0066298c,param_1[3] & 0xffffff,
                 *(uint *)(param_2 + 0x14) & 0xffffff,*(uint *)(param_3 + 0x14) & 0xffffff);
    return;
  }
  puVar4 = puVar4 + 1;
  iVar6 = piVar3[1];
  if (iVar6 == param_1[1]) {
    iVar6 = piVar3[2];
  }
  if ((param_1[2] == iVar6) && (piVar3 != param_1)) {
    uVar5 = piVar3[3];
    piVar3[3] = uVar5 | 0x4000000;
    if (3 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_copynonconvex__moved_nonconve_006613d0,param_1[3] & 0xffffff,
                   uVar5 & 0xffffff);
    }
    goto LAB_006031b7;
  }
  piVar3 = (int *)*puVar4;
  goto joined_r0x0060315e;
}


