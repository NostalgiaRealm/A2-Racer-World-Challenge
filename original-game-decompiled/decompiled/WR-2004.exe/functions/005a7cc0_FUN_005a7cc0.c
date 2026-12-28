
/* ==== FUN_005a7cc0 @ 005a7cc0 ==== 
 * signature: undefined FUN_005a7cc0(void)
 * body: 005a7cc0-005a7e23
 */

void __thiscall FUN_005a7cc0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint local_14;
  
  uVar2 = *(ushort *)(param_1[0x3b] + 8);
  uVar11 = (uint)uVar2;
  piVar4 = (int *)thunk_FUN_00479a60(uVar11 * 4);
  uVar9 = uVar11;
  piVar10 = piVar4;
  if (uVar2 != 0) {
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      *piVar10 = -1;
      piVar10 = piVar10 + 1;
    }
  }
  uVar9 = *(uint *)(param_1[0x3b] + 0x38);
  iVar6 = *(int *)(param_1[0x3b] + 0x3c);
  uVar12 = 0;
  uVar5 = 0;
  local_14 = 0;
  if (uVar9 != 0) {
    do {
      uVar3 = *(ushort *)(iVar6 + uVar5 * 2);
      if (piVar4[uVar3] == -1) {
        piVar4[uVar3] = uVar12 & 0xffff;
        uVar12 = local_14 + 1;
        local_14 = uVar12;
      }
      *(short *)(iVar6 + uVar5 * 2) = (short)piVar4[*(ushort *)(iVar6 + uVar5 * 2)];
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar9);
  }
  if (param_2 != (int *)0x0) {
    iVar6 = thunk_FUN_00479a60((uVar12 & 0xffff) << 1);
    *param_2 = iVar6;
    uVar3 = 0;
    piVar10 = piVar4;
    if (uVar2 != 0) {
      do {
        if (*piVar10 != -1) {
          *(ushort *)(*param_2 + *piVar10 * 2) = uVar3;
        }
        uVar3 = uVar3 + 1;
        piVar10 = piVar10 + 1;
      } while (uVar3 < uVar2);
    }
  }
  iVar6 = *(int *)(param_1[0x3b] + 0x1c);
  puVar7 = (undefined4 *)thunk_FUN_00479a60(uVar11 * 0xc);
  if (uVar11 != 0) {
    puVar8 = puVar7;
    do {
      puVar1 = (undefined4 *)((iVar6 - (int)puVar7) + (int)puVar8);
      *puVar8 = *puVar1;
      puVar8[1] = puVar1[1];
      uVar11 = uVar11 - 1;
      puVar8[2] = puVar1[2];
      puVar8 = puVar8 + 3;
    } while (uVar11 != 0);
  }
  (**(code **)(*param_1 + 0xc0))(local_14,piVar4);
  if (param_1[0x3c] != 0) {
    FUN_00590130(piVar4);
  }
  thunk_FUN_00479b20(puVar7);
  thunk_FUN_00479b20(piVar4);
  return;
}


