
/* ==== FUN_005bba30 @ 005bba30 ==== 
 * signature: undefined FUN_005bba30(void)
 * body: 005bba30-005bbcaa
 */

uint __thiscall FUN_005bba30(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int local_1c;
  uint local_14;
  uint local_8;
  
  if (*param_2 == 0) {
    uVar7 = 0xffffffff;
  }
  else {
    for (local_8 = 0; local_8 < *(uint *)(param_1 + 0xc); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(param_1 + 4) + local_8 * 4) == 0) {
        *(int *)(*(int *)(param_1 + 4) + local_8 * 4) = *param_2;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        return local_8;
      }
    }
    uVar7 = *(uint *)(param_1 + 0xc);
    if ((*(uint *)(param_1 + 8) <= uVar7) &&
       (uVar9 = uVar7 + *(int *)(param_1 + 0x14), uVar9 != *(uint *)(param_1 + 8))) {
      local_14 = uVar9;
      if (uVar9 < *(uint *)(param_1 + 0xc)) {
        for (; local_14 < *(uint *)(param_1 + 0xc); local_14 = local_14 + 1) {
          if (*(int *)(*(int *)(param_1 + 4) + local_14 * 4) != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
        }
        *(uint *)(param_1 + 0xc) = uVar9;
      }
      iVar2 = *(int *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar9;
      iVar3 = *(int *)(param_1 + 4);
      iVar4 = *(int *)(param_1 + 0xc);
      iVar5 = *(int *)(param_1 + 8);
      iVar8 = FUN_0047bb40(iVar5 << 2);
      for (local_1c = 0; iVar6 = iVar4, local_1c < iVar4; local_1c = local_1c + 1) {
        puVar1 = (undefined4 *)(iVar8 + local_1c * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(iVar3 + local_1c * 4);
        }
      }
      while (local_1c = iVar6, local_1c < iVar5) {
        iVar6 = local_1c + 1;
      }
      while (local_1c = iVar4, local_1c < iVar2) {
        iVar4 = local_1c + 1;
      }
      FUN_0047bb80(iVar3,iVar2 << 2);
      *(int *)(param_1 + 4) = iVar8;
    }
    if (uVar7 < *(uint *)(param_1 + 8)) {
      if (uVar7 < *(uint *)(param_1 + 0xc)) {
        if (*param_2 == 0) {
          if (*(int *)(*(int *)(param_1 + 4) + uVar7 * 4) != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
        }
        else if (*(int *)(*(int *)(param_1 + 4) + uVar7 * 4) == 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
      }
      else {
        *(uint *)(param_1 + 0xc) = uVar7 + 1;
        if (*param_2 != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
      }
      *(int *)(*(int *)(param_1 + 4) + uVar7 * 4) = *param_2;
    }
  }
  return uVar7;
}


