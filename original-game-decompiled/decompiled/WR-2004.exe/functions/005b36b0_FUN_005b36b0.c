
/* ==== FUN_005b36b0 @ 005b36b0 ==== 
 * signature: undefined FUN_005b36b0(void)
 * body: 005b36b0-005b38fe
 */

/* WARNING: Removing unreachable block (ram,0x005b381c) */
/* WARNING: Removing unreachable block (ram,0x005b38cf) */
/* WARNING: Removing unreachable block (ram,0x005b36fd) */
/* WARNING: Removing unreachable block (ram,0x005b3722) */

void __thiscall FUN_005b36b0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_28;
  uint local_10;
  
  if (param_2 != *(uint *)(param_1 + 8)) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      for (local_10 = param_2; local_10 < *(uint *)(param_1 + 0xc); local_10 = local_10 + 1) {
        if (*(int *)(*(int *)(param_1 + 4) + local_10 * 4) != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
      }
      *(uint *)(param_1 + 0xc) = param_2;
    }
    iVar1 = *(int *)(param_1 + 8);
    *(uint *)(param_1 + 8) = param_2;
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 8);
    iVar6 = FUN_004799e0(iVar4 << 2);
    for (local_28 = 0; iVar5 = iVar3, local_28 < iVar3; local_28 = local_28 + 1) {
      piVar7 = (int *)FUN_005383a0(4,iVar6 + local_28 * 4);
      if ((piVar7 != (int *)0x0) && (*piVar7 = *(int *)(iVar2 + local_28 * 4), *piVar7 != 0)) {
        FUN_005384b0();
      }
      if (*(int *)(iVar2 + local_28 * 4) != 0) {
        FUN_00401960();
      }
    }
    while (local_28 = iVar5, local_28 < iVar4) {
      piVar7 = (int *)FUN_005383a0(4,iVar6 + local_28 * 4);
      if ((piVar7 != (int *)0x0) && (*piVar7 = 0, *piVar7 != 0)) {
        FUN_005384b0();
      }
      iVar5 = local_28 + 1;
    }
    while (local_28 = iVar3, local_28 < iVar1) {
      if (*(int *)(iVar2 + local_28 * 4) != 0) {
        FUN_00401960();
      }
      iVar3 = local_28 + 1;
    }
    FUN_00479a20(iVar2,iVar1 << 2);
    *(int *)(param_1 + 4) = iVar6;
  }
  return;
}


