
/* ==== FUN_005b2e50 @ 005b2e50 ==== 
 * signature: undefined FUN_005b2e50(void)
 * body: 005b2e50-005b3071
 */

uint __thiscall FUN_005b2e50(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_18;
  uint local_10;
  
  if ((*(uint *)(param_1 + 8) <= param_2) &&
     (uVar6 = param_2 + *(int *)(param_1 + 0x14), uVar6 != *(uint *)(param_1 + 8))) {
    local_10 = uVar6;
    if (uVar6 < *(uint *)(param_1 + 0xc)) {
      for (; local_10 < *(uint *)(param_1 + 0xc); local_10 = local_10 + 1) {
        if (*(int *)(*(int *)(param_1 + 4) + local_10 * 4) != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
      }
      *(uint *)(param_1 + 0xc) = uVar6;
    }
    iVar1 = *(int *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar6;
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 8);
    iVar7 = FUN_004799e0(iVar4 << 2);
    for (local_18 = 0; iVar5 = iVar3, local_18 < iVar3; local_18 = local_18 + 1) {
      puVar8 = (undefined4 *)FUN_005383a0(4,iVar7 + local_18 * 4);
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *(undefined4 *)(iVar2 + local_18 * 4);
      }
    }
    while (local_18 = iVar5, local_18 < iVar4) {
      FUN_005383a0(4,iVar7 + local_18 * 4);
      iVar5 = local_18 + 1;
    }
    while (local_18 = iVar3, local_18 < iVar1) {
      iVar3 = local_18 + 1;
    }
    FUN_00479a20(iVar2,iVar1 << 2);
    *(int *)(param_1 + 4) = iVar7;
  }
  if (param_2 < *(uint *)(param_1 + 8)) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      if (*param_3 == 0) {
        if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
      }
      else if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) == 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
    }
    else {
      *(uint *)(param_1 + 0xc) = param_2 + 1;
      if (*param_3 != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
    }
    *(int *)(*(int *)(param_1 + 4) + param_2 * 4) = *param_3;
  }
  return param_2;
}


