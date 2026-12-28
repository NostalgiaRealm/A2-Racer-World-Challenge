
/* ==== FUN_004d9980 @ 004d9980 ==== 
 * signature: undefined FUN_004d9980(void)
 * body: 004d9980-004d9b9a
 */

void FUN_004d9980(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int local_10;
  ushort local_4;
  
  puVar9 = param_2;
  uVar5 = FUN_00588af0();
  FUN_00475d20(uVar5);
  iVar6 = __strcmpi((char *)(local_10 + 6),s_Bip01_00637e08);
  if ((iVar6 == 0) || (iVar6 = __strcmpi((char *)(local_10 + 6),s_Bip02_00637e00), iVar6 == 0)) {
    FUN_00475e70();
    if (param_1 != (undefined4 *)0x0) {
      FUN_00401960();
    }
    if (puVar9 != (undefined4 *)0x0) {
      FUN_00401960();
    }
  }
  else {
    uVar10 = 0;
    local_4 = 0;
    if (puVar9[0x3c] != 0) {
      do {
        piVar1 = *(int **)(puVar9[0x3a] + uVar10 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[1]) {
            if (puVar7 == &DAT_00658890) {
              bVar2 = 1;
              goto LAB_004d9a2c;
            }
          }
          bVar2 = 0;
LAB_004d9a2c:
          puVar7 = (undefined4 *)(-(uint)bVar2 & (uint)piVar1);
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[1] = puVar7[1] + 1;
            if (local_4 + 1 != 0) {
              uVar5 = FUN_004bf5f0(local_4 + 1);
              FUN_004de710(uVar5);
            }
            if (local_4 != 0) {
              *(undefined4 **)((uint)local_4 * 4) = puVar7;
              puVar7[1] = puVar7[1] + 1;
            }
            local_4 = local_4 + 1;
            piVar1 = puVar7 + 1;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)*puVar7)(1);
            }
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)puVar9[0x3c]);
    }
    uVar4 = param_5;
    uVar3 = param_4;
    uVar5 = param_3;
    iVar6 = 0;
    if (local_4 != 0) {
      do {
        uVar12 = 0;
        uVar13 = uVar5;
        uVar14 = uVar3;
        uVar15 = uVar4;
        uVar8 = FUN_0047c0c0(iVar6);
        uVar11 = extraout_ECX;
        FUN_004bf620(uVar8);
        uVar8 = extraout_ECX_00;
        FUN_004bf620(&param_1);
        FUN_004d9ba0(uVar8,uVar11,uVar12,uVar13,uVar14,uVar15);
        iVar6 = iVar6 + 1;
        puVar9 = param_2;
      } while (iVar6 < (int)(uint)local_4);
    }
    FUN_004f7bc0(0,(uint)local_4 * 4);
    FUN_00479a20(0,0);
    FUN_00475e70();
    if ((param_1 != (undefined4 *)0x0) &&
       (iVar6 = param_1[1], param_1[1] = iVar6 + -1, iVar6 + -1 == 0)) {
      (**(code **)*param_1)(1);
    }
    piVar1 = puVar9 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar9)(1);
      return;
    }
  }
  return;
}


