
/* ==== FUN_005be1e0 @ 005be1e0 ==== 
 * signature: undefined FUN_005be1e0(void)
 * body: 005be1e0-005be336
 */

void __thiscall FUN_005be1e0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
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
    iVar2 = *(int *)(param_1 + 8);
    *(uint *)(param_1 + 8) = param_2;
    iVar3 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 0xc);
    iVar5 = *(int *)(param_1 + 8);
    iVar7 = FUN_0047bb40(iVar5 << 2);
    for (local_18 = 0; iVar6 = iVar4, local_18 < iVar4; local_18 = local_18 + 1) {
      puVar1 = (undefined4 *)(iVar7 + local_18 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar3 + local_18 * 4);
      }
    }
    while (local_18 = iVar6, local_18 < iVar5) {
      iVar6 = local_18 + 1;
    }
    while (local_18 = iVar4, local_18 < iVar2) {
      iVar4 = local_18 + 1;
    }
    FUN_0047bb80(iVar3,iVar2 << 2);
    *(int *)(param_1 + 4) = iVar7;
  }
  return;
}


