
/* ==== FUN_005b09d0 @ 005b09d0 ==== 
 * signature: undefined FUN_005b09d0(void)
 * body: 005b09d0-005b0b3c
 */

void __thiscall FUN_005b09d0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_18;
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
    for (local_18 = 0; iVar5 = iVar3, local_18 < iVar3; local_18 = local_18 + 1) {
      puVar7 = (undefined4 *)FUN_005383a0(4,iVar6 + local_18 * 4);
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *(undefined4 *)(iVar2 + local_18 * 4);
      }
    }
    while (local_18 = iVar5, local_18 < iVar4) {
      FUN_005383a0(4,iVar6 + local_18 * 4);
      iVar5 = local_18 + 1;
    }
    while (local_18 = iVar3, local_18 < iVar1) {
      iVar3 = local_18 + 1;
    }
    FUN_00479a20(iVar2,iVar1 << 2);
    *(int *)(param_1 + 4) = iVar6;
  }
  return;
}


