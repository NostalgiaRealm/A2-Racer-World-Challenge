
/* ==== FUN_005b0fa0 @ 005b0fa0 ==== 
 * signature: undefined FUN_005b0fa0(void)
 * body: 005b0fa0-005b1230
 */

uint __thiscall FUN_005b0fa0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int local_1c;
  uint local_14;
  uint local_8;
  
  if (*param_2 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    for (local_8 = 0; local_8 < *(uint *)(param_1 + 0xc); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(param_1 + 4) + local_8 * 4) == 0) {
        *(int *)(*(int *)(param_1 + 4) + local_8 * 4) = *param_2;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        return local_8;
      }
    }
    uVar6 = *(uint *)(param_1 + 0xc);
    if ((*(uint *)(param_1 + 8) <= uVar6) &&
       (uVar9 = uVar6 + *(int *)(param_1 + 0x14), uVar9 != *(uint *)(param_1 + 8))) {
      local_14 = uVar9;
      if (uVar9 < *(uint *)(param_1 + 0xc)) {
        for (; local_14 < *(uint *)(param_1 + 0xc); local_14 = local_14 + 1) {
          if (*(int *)(*(int *)(param_1 + 4) + local_14 * 4) != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
        }
        *(uint *)(param_1 + 0xc) = uVar9;
      }
      iVar1 = *(int *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar9;
      iVar2 = *(int *)(param_1 + 4);
      iVar3 = *(int *)(param_1 + 0xc);
      iVar4 = *(int *)(param_1 + 8);
      iVar7 = FUN_004799e0(iVar4 << 2);
      for (local_1c = 0; iVar5 = iVar3, local_1c < iVar3; local_1c = local_1c + 1) {
        puVar8 = (undefined4 *)FUN_005383a0(4,iVar7 + local_1c * 4);
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *(undefined4 *)(iVar2 + local_1c * 4);
        }
      }
      while (local_1c = iVar5, local_1c < iVar4) {
        FUN_005383a0(4,iVar7 + local_1c * 4);
        iVar5 = local_1c + 1;
      }
      while (local_1c = iVar3, local_1c < iVar1) {
        iVar3 = local_1c + 1;
      }
      FUN_00479a20(iVar2,iVar1 << 2);
      *(int *)(param_1 + 4) = iVar7;
    }
    if (uVar6 < *(uint *)(param_1 + 8)) {
      if (uVar6 < *(uint *)(param_1 + 0xc)) {
        if (*param_2 == 0) {
          if (*(int *)(*(int *)(param_1 + 4) + uVar6 * 4) != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
        }
        else if (*(int *)(*(int *)(param_1 + 4) + uVar6 * 4) == 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
      }
      else {
        *(uint *)(param_1 + 0xc) = uVar6 + 1;
        if (*param_2 != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
      }
      *(int *)(*(int *)(param_1 + 4) + uVar6 * 4) = *param_2;
    }
  }
  return uVar6;
}


