
/* ==== FUN_005ba3a0 @ 005ba3a0 ==== 
 * signature: undefined FUN_005ba3a0(void)
 * body: 005ba3a0-005ba6d1
 */

/* WARNING: Removing unreachable block (ram,0x005ba5aa) */
/* WARNING: Removing unreachable block (ram,0x005ba69f) */
/* WARNING: Removing unreachable block (ram,0x005ba427) */
/* WARNING: Removing unreachable block (ram,0x005ba445) */
/* WARNING: Removing unreachable block (ram,0x005ba468) */
/* WARNING: Removing unreachable block (ram,0x005ba3f5) */
/* WARNING: Removing unreachable block (ram,0x005ba457) */

void __thiscall FUN_005ba3a0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int local_30;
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
    iVar2 = *(int *)(param_1 + 8);
    *(uint *)(param_1 + 8) = param_2;
    iVar3 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 0xc);
    iVar5 = *(int *)(param_1 + 8);
    iVar8 = FUN_0047bb40(iVar5 << 2);
    for (local_30 = 0; iVar7 = iVar4, local_30 < iVar4; local_30 = local_30 + 1) {
      piVar1 = (int *)(iVar8 + local_30 * 4);
      if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(iVar3 + local_30 * 4), *piVar1 != 0)) {
        *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
      }
      piVar1 = (int *)(iVar3 + local_30 * 4);
      if (*piVar1 != 0) {
        puVar6 = (undefined4 *)*piVar1;
        puVar6[1] = puVar6[1] + -1;
        if ((puVar6[1] == 0) && (puVar6 != (undefined4 *)0x0)) {
          (**(code **)*puVar6)(1);
        }
      }
    }
    while (local_30 = iVar7, local_30 < iVar5) {
      piVar1 = (int *)(iVar8 + local_30 * 4);
      if ((piVar1 != (int *)0x0) && (*piVar1 = 0, *piVar1 != 0)) {
        *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
      }
      iVar7 = local_30 + 1;
    }
    while (local_30 = iVar4, local_30 < iVar2) {
      piVar1 = (int *)(iVar3 + local_30 * 4);
      if (*piVar1 != 0) {
        puVar6 = (undefined4 *)*piVar1;
        puVar6[1] = puVar6[1] + -1;
        if ((puVar6[1] == 0) && (puVar6 != (undefined4 *)0x0)) {
          (**(code **)*puVar6)(1);
        }
      }
      iVar4 = local_30 + 1;
    }
    FUN_0047bb80(iVar3,iVar2 << 2);
    *(int *)(param_1 + 4) = iVar8;
  }
  return;
}


