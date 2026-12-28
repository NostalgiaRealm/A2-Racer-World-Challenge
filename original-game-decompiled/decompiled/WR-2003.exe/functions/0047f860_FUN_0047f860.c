
/* ==== FUN_0047f860 @ 0047f860 ==== 
 * signature: undefined FUN_0047f860(void)
 * body: 0047f860-0047f92c
 */

int __thiscall FUN_0047f860(int param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  
  piVar1 = (int *)(*(int *)(param_1 + 8) + -4 + param_2 * 4);
  piVar7 = (int *)*piVar1;
  if (piVar7 == (int *)0x0) {
    if (*(uint *)(param_1 + 0x10) < param_2) {
      return 0;
    }
    puVar4 = *(uint **)(param_1 + 0xc);
    uVar5 = (uint)puVar4 & 0x8000000f;
    bVar8 = uVar5 == 0;
    if ((int)uVar5 < 0) {
      bVar8 = (uVar5 - 1 | 0xfffffff0) == 0xffffffff;
    }
    while ((!bVar8 && (iVar6 = *(int *)(param_1 + 0x10), iVar6 != 0))) {
      if (iVar6 == 0) {
        puVar4 = (uint *)0x0;
      }
      else {
        *(uint **)(param_1 + 0xc) = puVar4 + 1;
        *(int *)(param_1 + 0x10) = iVar6 + -1;
      }
      puVar2 = *(uint **)(param_1 + 8);
      *puVar4 = *puVar2;
      *puVar2 = (uint)puVar4;
      puVar4 = *(uint **)(param_1 + 0xc);
      uVar5 = (uint)puVar4 & 0x8000000f;
      bVar8 = uVar5 == 0;
      if ((int)uVar5 < 0) {
        bVar8 = (uVar5 - 1 | 0xfffffff0) == 0xffffffff;
      }
    }
    if (*(uint *)(param_1 + 0x10) < param_2) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(param_1 + 0xc);
      *(uint *)(param_1 + 0xc) = (int)piVar7 + param_2 * 4;
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - param_2;
    }
    iVar6 = 0;
    do {
      if (*(uint *)(param_1 + 0x10) < param_2) break;
      iVar3 = *(int *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - param_2;
      *(uint *)(param_1 + 0xc) = iVar3 + param_2 * 4;
      FUN_0047f9b0(iVar3);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 3);
    if (piVar7 == (int *)0x0) {
      return 0;
    }
  }
  else {
    *piVar1 = *piVar7;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return (int)piVar7;
}


