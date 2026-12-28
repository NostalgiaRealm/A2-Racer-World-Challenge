
/* ==== FUN_004e56f0 @ 004e56f0 ==== 
 * signature: undefined FUN_004e56f0(void)
 * body: 004e56f0-004e58ff
 */

undefined4 * __thiscall FUN_004e56f0(int param_1,uint param_2)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  uVar3 = param_2 & 0x8000000f;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
  }
  uVar6 = param_2;
  if (0 < (int)uVar3) {
    uVar6 = (param_2 - uVar3) + 0x10;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x88);
  iVar8 = 0;
  if (uVar3 != 0) {
    piVar2 = *(int **)(param_1 + 0x84);
    piVar9 = piVar2;
    do {
      puVar4 = (undefined4 *)*piVar9;
      if (*(ushort *)(puVar4[0x3b] + 8) == uVar6) {
        piVar2[iVar8] = piVar2[uVar3 - 1];
        iVar8 = *(int *)(param_1 + 0x84);
        uVar1 = *(ushort *)(param_1 + 0x88);
        puVar10 = (undefined4 *)(iVar8 + -4 + uVar3 * 4);
        for (puVar7 = (undefined4 *)(iVar8 + uVar3 * 4);
            puVar7 != (undefined4 *)(iVar8 + (uint)uVar1 * 4); puVar7 = puVar7 + 1) {
          *puVar10 = *puVar7;
          puVar10 = puVar10 + 1;
        }
        *(short *)(param_1 + 0x88) = *(short *)(param_1 + 0x88) + -1;
        *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
        return puVar4;
      }
      iVar8 = iVar8 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar8 < (int)uVar3);
  }
  param_2 = uVar6;
  puVar4 = (undefined4 *)FUN_00423d90(0x104);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_005aed10();
    *puVar4 = &PTR_FUN_00619af0;
    iVar8 = FUN_00423d90(0x50);
    if (iVar8 == 0) {
      FUN_005a6250(0);
    }
    else {
      uVar5 = FUN_005b05d0();
      FUN_005a6250(uVar5);
    }
  }
  FUN_004e54e0(puVar4,uVar6);
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x98);
  if ((uint)*(ushort *)(param_1 + 0x9a) < uVar3 + 1) {
    uVar6 = uVar3;
    if (*(ushort *)(param_1 + 0x98) < 2) {
      uVar6 = 1;
    }
    param_2 = uVar6 + uVar3;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar3) {
      param_2 = (uint)DAT_0063fdc4;
    }
    uVar5 = FUN_004e3200(&param_2);
    FUN_004e3230(*(int *)(param_1 + 0x94),
                 *(int *)(param_1 + 0x94) + (uint)*(ushort *)(param_1 + 0x98) * 4,uVar5);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x94),(uint)*(ushort *)(param_1 + 0x9a) << 2);
    *(undefined4 *)(param_1 + 0x94) = uVar5;
    *(undefined2 *)(param_1 + 0x9a) = (undefined2)param_2;
  }
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x94) + (uint)*(ushort *)(param_1 + 0x98) * 4);
  if ((puVar7 != (undefined4 *)0x0) && (*puVar7 = puVar4, puVar4 != (undefined4 *)0x0)) {
    puVar4[1] = puVar4[1] + 1;
  }
  *(short *)(param_1 + 0x98) = *(short *)(param_1 + 0x98) + 1;
  if (puVar4 != (undefined4 *)0x0) {
    piVar2 = puVar4 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  return puVar4;
}


