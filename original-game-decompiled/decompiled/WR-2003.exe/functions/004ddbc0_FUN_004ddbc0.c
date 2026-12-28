
/* ==== FUN_004ddbc0 @ 004ddbc0 ==== 
 * signature: undefined FUN_004ddbc0(void)
 * body: 004ddbc0-004dddf5
 */

void FUN_004ddbc0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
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
  int local_14;
  ushort local_8;
  
  puVar9 = param_2;
  uVar5 = FUN_004fe430();
  FUN_00477f50(uVar5);
  iVar6 = __strcmpi((char *)(local_14 + 6),s_Bip01_00646230);
  if ((iVar6 == 0) || (iVar6 = __strcmpi((char *)(local_14 + 6),s_Bip02_00646228), iVar6 == 0)) {
    FUN_004780a0();
    if (param_1 != (undefined4 *)0x0) {
      FUN_004019a0();
    }
    if (puVar9 != (undefined4 *)0x0) {
      FUN_004019a0();
    }
  }
  else {
    uVar10 = 0;
    local_8 = 0;
    if (puVar9[0x3c] != 0) {
      do {
        piVar1 = *(int **)(puVar9[0x3a] + uVar10 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[1]) {
            if (puVar7 == &DAT_00666f00) {
              bVar2 = 1;
              goto LAB_004ddc68;
            }
          }
          bVar2 = 0;
LAB_004ddc68:
          puVar7 = (undefined4 *)(-(uint)bVar2 & (uint)piVar1);
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[1] = puVar7[1] + 1;
            if (local_8 + 1 != 0) {
              uVar5 = FUN_00558420(local_8 + 1);
              FUN_004af460(uVar5);
            }
            if (local_8 != 0) {
              *(undefined4 **)((uint)local_8 * 4) = puVar7;
              puVar7[1] = puVar7[1] + 1;
            }
            local_8 = local_8 + 1;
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
    if (local_8 != 0) {
      do {
        uVar12 = 0;
        uVar13 = uVar5;
        uVar14 = uVar3;
        uVar15 = uVar4;
        uVar8 = FUN_004e1e10(iVar6);
        uVar11 = extraout_ECX;
        FUN_0050fda0(uVar8);
        uVar8 = extraout_ECX_00;
        FUN_0050fda0(&param_1);
        FUN_004dde00(uVar8,uVar11,uVar12,uVar13,uVar14,uVar15);
        iVar6 = iVar6 + 1;
        puVar9 = param_2;
      } while (iVar6 < (int)(uint)local_8);
    }
    FUN_004e3370(0,(uint)local_8 * 4);
    FUN_0047bb80(0,0);
    FUN_004780a0();
    if (((param_1 != (undefined4 *)0x0) &&
        (iVar6 = param_1[1], param_1[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
       (param_1 != (undefined4 *)0x0)) {
      (**(code **)*param_1)(1);
    }
    if (puVar9 != (undefined4 *)0x0) {
      piVar1 = puVar9 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar9)(1);
        return;
      }
    }
  }
  return;
}


