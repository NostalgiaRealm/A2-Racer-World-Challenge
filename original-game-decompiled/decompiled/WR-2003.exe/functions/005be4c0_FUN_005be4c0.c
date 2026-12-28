
/* ==== FUN_005be4c0 @ 005be4c0 ==== 
 * signature: undefined FUN_005be4c0(void)
 * body: 005be4c0-005be85f
 */

/* WARNING: Removing unreachable block (ram,0x005be72c) */
/* WARNING: Removing unreachable block (ram,0x005be530) */
/* WARNING: Removing unreachable block (ram,0x005be757) */
/* WARNING: Removing unreachable block (ram,0x005be562) */
/* WARNING: Removing unreachable block (ram,0x005be580) */
/* WARNING: Removing unreachable block (ram,0x005be5a3) */
/* WARNING: Removing unreachable block (ram,0x005be592) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_005be4c0(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int local_30;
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
    iVar4 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = *(int *)(param_1 + 8);
    iVar7 = FUN_0047bb40(iVar3 << 2);
    for (local_30 = 0; iVar5 = iVar2, local_30 < iVar2; local_30 = local_30 + 1) {
      if (iVar7 + local_30 * 4 != 0) {
        FUN_005bee90(iVar4 + local_30 * 4);
      }
      FUN_005bea20(0);
    }
    while (local_30 = iVar5, local_30 < iVar3) {
      if (iVar7 + local_30 * 4 != 0) {
        FUN_005bb8d0(0);
      }
      iVar5 = local_30 + 1;
    }
    while (local_30 = iVar2, local_30 < iVar1) {
      FUN_005bea20(0);
      iVar2 = local_30 + 1;
    }
    FUN_0047bb80(iVar4,iVar1 << 2);
    *(int *)(param_1 + 4) = iVar7;
  }
  if (param_2 < *(uint *)(param_1 + 8)) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      piVar8 = (int *)FUN_005bb8d0(0);
      iVar4 = *param_3;
      iVar1 = *piVar8;
      FUN_005bad30();
      if (iVar4 == iVar1) {
        piVar8 = (int *)FUN_005bb8d0(0);
        iVar4 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        iVar1 = *piVar8;
        FUN_005bad30();
        if (iVar4 != iVar1) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
      }
      else {
        piVar8 = (int *)FUN_005bb8d0(0);
        iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        iVar4 = *piVar8;
        FUN_005bad30();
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
    FUN_005bee00(param_3);
  }
  return param_2;
}


