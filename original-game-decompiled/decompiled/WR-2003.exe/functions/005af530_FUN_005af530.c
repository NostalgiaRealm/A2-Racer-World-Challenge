
/* ==== FUN_005af530 @ 005af530 ==== 
 * signature: undefined FUN_005af530(void)
 * body: 005af530-005af699
 */

void __thiscall FUN_005af530(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint local_10;
  
  uVar2 = *(ushort *)(param_1[0x3b] + 8);
  uVar10 = (uint)uVar2;
  piVar5 = (int *)FUN_00423d90(uVar10 * 4);
  uVar11 = uVar10;
  piVar9 = piVar5;
  if (uVar2 != 0) {
    for (; uVar11 != 0; uVar11 = uVar11 - 1) {
      *piVar9 = -1;
      piVar9 = piVar9 + 1;
    }
  }
  iVar6 = *(int *)(param_1[0x3b] + 0x38);
  uVar11 = 0;
  local_10 = 0;
  puVar3 = *(ushort **)(param_1[0x3b] + 0x3c);
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    if (piVar5[*puVar3] == -1) {
      piVar5[*puVar3] = uVar11 & 0xffff;
      uVar11 = local_10 + 1;
      local_10 = uVar11;
    }
    *puVar3 = *(ushort *)(piVar5 + *puVar3);
    puVar3 = puVar3 + 1;
  }
  if (param_2 != (int *)0x0) {
    iVar6 = FUN_00423d90((uVar11 & 0xffff) << 1);
    *param_2 = iVar6;
    uVar4 = 0;
    piVar9 = piVar5;
    if (uVar2 != 0) {
      do {
        if (*piVar9 != -1) {
          *(ushort *)(*param_2 + *piVar9 * 2) = uVar4;
        }
        uVar4 = uVar4 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar4 < uVar2);
    }
  }
  iVar6 = *(int *)(param_1[0x3b] + 0x1c);
  puVar7 = (undefined4 *)FUN_00423d90(uVar10 * 0xc);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  if (uVar10 != 0) {
    puVar8 = puVar7;
    do {
      puVar1 = (undefined4 *)((iVar6 - (int)puVar7) + (int)puVar8);
      *puVar8 = *puVar1;
      puVar8[1] = puVar1[1];
      uVar10 = uVar10 - 1;
      puVar8[2] = puVar1[2];
      puVar8 = puVar8 + 3;
    } while (uVar10 != 0);
  }
  (**(code **)(*param_1 + 0xc0))(local_10,piVar5);
  if (param_1[0x3c] != 0) {
    FUN_00597020(piVar5);
  }
  FUN_00423dd0(puVar7);
  FUN_00423dd0(piVar5);
  return;
}


