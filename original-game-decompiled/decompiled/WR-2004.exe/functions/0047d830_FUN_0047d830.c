
/* ==== FUN_0047d830 @ 0047d830 ==== 
 * signature: undefined FUN_0047d830(void)
 * body: 0047d830-0047d907
 */

int __thiscall FUN_0047d830(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  piVar1 = (int *)(*(int *)(param_1 + 8) + -4 + param_2 * 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    *piVar1 = *piVar2;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    return (int)piVar2;
  }
  if (*(uint *)(param_1 + 0x10) < param_2) {
    return 0;
  }
  puVar5 = *(uint **)(param_1 + 0xc);
  uVar6 = (uint)puVar5 & 0x8000000f;
  bVar9 = uVar6 == 0;
  if ((int)uVar6 < 0) {
    bVar9 = (uVar6 - 1 | 0xfffffff0) == 0xffffffff;
  }
  while ((!bVar9 && (iVar8 = *(int *)(param_1 + 0x10), iVar8 != 0))) {
    if (iVar8 == 0) {
      puVar5 = (uint *)0x0;
    }
    else {
      *(uint **)(param_1 + 0xc) = puVar5 + 1;
      *(int *)(param_1 + 0x10) = iVar8 + -1;
    }
    puVar3 = *(uint **)(param_1 + 8);
    *puVar5 = *puVar3;
    *puVar3 = (uint)puVar5;
    puVar5 = *(uint **)(param_1 + 0xc);
    uVar6 = (uint)puVar5 & 0x8000000f;
    bVar9 = uVar6 == 0;
    if ((int)uVar6 < 0) {
      bVar9 = (uVar6 - 1 | 0xfffffff0) == 0xffffffff;
    }
  }
  if (*(uint *)(param_1 + 0x10) < param_2) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(param_1 + 0xc);
    *(uint *)(param_1 + 0xc) = iVar8 + param_2 * 4;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - param_2;
  }
  iVar7 = 0;
  do {
    if (*(uint *)(param_1 + 0x10) < param_2) break;
    iVar4 = *(int *)(param_1 + 0xc);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - param_2;
    *(uint *)(param_1 + 0xc) = iVar4 + param_2 * 4;
    FUN_0047d9a0(iVar4);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  if (iVar8 != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  return iVar8;
}


