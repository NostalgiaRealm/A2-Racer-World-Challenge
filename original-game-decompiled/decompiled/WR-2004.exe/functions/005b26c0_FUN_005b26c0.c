
/* ==== FUN_005b26c0 @ 005b26c0 ==== 
 * signature: undefined FUN_005b26c0(void)
 * body: 005b26c0-005b2a00
 */

/* WARNING: Removing unreachable block (ram,0x005b28e6) */
/* WARNING: Removing unreachable block (ram,0x005b2728) */
/* WARNING: Removing unreachable block (ram,0x005b2904) */
/* WARNING: Removing unreachable block (ram,0x005b274d) */

uint __thiscall FUN_005b26c0(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_28;
  uint local_10;
  
  if ((*(uint *)(param_1 + 8) <= param_2) &&
     (uVar5 = param_2 + *(int *)(param_1 + 0x14), uVar5 != *(uint *)(param_1 + 8))) {
    local_10 = uVar5;
    if (uVar5 < *(uint *)(param_1 + 0xc)) {
      for (; local_10 < *(uint *)(param_1 + 0xc); local_10 = local_10 + 1) {
        if (*(int *)(*(int *)(param_1 + 4) + local_10 * 4) != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
      }
      *(uint *)(param_1 + 0xc) = uVar5;
    }
    iVar1 = *(int *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar5;
    iVar4 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = *(int *)(param_1 + 8);
    iVar6 = FUN_004799e0(iVar3 << 2);
    for (local_28 = 0; iVar7 = iVar2, local_28 < iVar2; local_28 = local_28 + 1) {
      iVar7 = FUN_005383a0(4,iVar6 + local_28 * 4);
      if (iVar7 != 0) {
        FUN_004bf620(iVar4 + local_28 * 4);
      }
      FUN_0048c090(0);
    }
    while (local_28 = iVar7, local_28 < iVar3) {
      iVar7 = FUN_005383a0(4,iVar6 + local_28 * 4);
      if (iVar7 != 0) {
        FUN_00538a60(0);
      }
      iVar7 = local_28 + 1;
    }
    while (local_28 = iVar2, local_28 < iVar1) {
      FUN_0048c090(0);
      iVar2 = local_28 + 1;
    }
    FUN_00479a20(iVar4,iVar1 << 2);
    *(int *)(param_1 + 4) = iVar6;
  }
  if (param_2 < *(uint *)(param_1 + 8)) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      piVar8 = (int *)FUN_00538a60(0);
      iVar4 = *param_3;
      iVar1 = *piVar8;
      FUN_0048ba30();
      if (iVar4 == iVar1) {
        piVar8 = (int *)FUN_00538a60(0);
        iVar4 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        iVar1 = *piVar8;
        FUN_0048ba30();
        if (iVar4 != iVar1) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
      }
      else {
        piVar8 = (int *)FUN_00538a60(0);
        iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        iVar4 = *piVar8;
        FUN_0048ba30();
        if (iVar1 == iVar4) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
      }
    }
    else {
      *(uint *)(param_1 + 0xc) = param_2 + 1;
      if (*param_3 != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
    }
    FUN_004595c0(param_3);
  }
  return param_2;
}


