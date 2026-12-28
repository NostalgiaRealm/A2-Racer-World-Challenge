
/* ==== FUN_004e1220 @ 004e1220 ==== 
 * signature: undefined FUN_004e1220(void)
 * body: 004e1220-004e13f9
 */

undefined4 * __thiscall FUN_004e1220(int param_1,uint param_2)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  uVar3 = param_2 & 0x8000000f;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
  }
  if (0 < (int)uVar3) {
    param_2 = (param_2 - uVar3) + 0x10;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x88);
  iVar8 = 0;
  if (uVar3 != 0) {
    piVar2 = *(int **)(param_1 + 0x84);
    piVar9 = piVar2;
    do {
      puVar4 = (undefined4 *)*piVar9;
      if (*(ushort *)(puVar4[0x3b] + 8) == param_2) {
        piVar2[iVar8] = piVar2[uVar3 - 1];
        iVar8 = *(int *)(param_1 + 0x84);
        uVar1 = *(ushort *)(param_1 + 0x88);
        puVar10 = (undefined4 *)(iVar8 + -4 + uVar3 * 4);
        for (puVar6 = (undefined4 *)(iVar8 + uVar3 * 4);
            puVar6 != (undefined4 *)(iVar8 + (uint)uVar1 * 4); puVar6 = puVar6 + 1) {
          *puVar10 = *puVar6;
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
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x104);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_005a7510();
    *puVar4 = &PTR_FUN_0060daf4;
    iVar8 = thunk_FUN_00479a60(0x50);
    if (iVar8 == 0) {
      FUN_0059f220(0);
    }
    else {
      uVar5 = FUN_005a8d70();
      FUN_0059f220(uVar5);
    }
  }
  FUN_004e1050(puVar4,param_2);
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x98);
  if ((uint)*(ushort *)(param_1 + 0x9a) < uVar3 + 1) {
    uVar7 = uVar3;
    if (uVar3 < 2) {
      uVar7 = 1;
    }
    param_2 = uVar3 + uVar7;
    if ((uint)DAT_00631b00 < uVar3 + uVar7) {
      param_2 = (uint)DAT_00631b00;
    }
    uVar5 = FUN_0048be90(&param_2);
    FUN_004f7b20(*(int *)(param_1 + 0x94),
                 *(int *)(param_1 + 0x94) + (uint)*(ushort *)(param_1 + 0x98) * 4,uVar5);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x94),(uint)*(ushort *)(param_1 + 0x9a) << 2);
    *(undefined4 *)(param_1 + 0x94) = uVar5;
    *(undefined2 *)(param_1 + 0x9a) = (undefined2)param_2;
  }
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x94) + (uint)*(ushort *)(param_1 + 0x98) * 4);
  if ((puVar6 != (undefined4 *)0x0) && (*puVar6 = puVar4, puVar4 != (undefined4 *)0x0)) {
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


