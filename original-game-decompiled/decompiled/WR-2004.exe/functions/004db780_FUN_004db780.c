
/* ==== FUN_004db780 @ 004db780 ==== 
 * signature: undefined FUN_004db780(void)
 * body: 004db780-004db8c1
 */

void __thiscall FUN_004db780(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  puVar3 = param_2;
  uVar4 = FUN_00588af0();
  FUN_00475d20(uVar4);
  iVar9 = 0;
  if ((short)param_1[1] != 0) {
    do {
      iVar5 = __strcmpi((char *)(*(int *)(*(int *)(*param_1 + iVar9 * 4) + 0x14) + 6),
                        (char *)((int)param_1 + 6));
      if (iVar5 == 0) {
        if (-1 < iVar9) {
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = puVar3[1] + 1;
          }
          iVar9 = *(int *)(*param_1 + iVar9 * 4);
          uVar10 = (uint)*(ushort *)(iVar9 + 0xc);
          param_2 = puVar3;
          if ((uint)*(ushort *)(iVar9 + 0xe) < uVar10 + 1) {
            uVar8 = uVar10;
            if (uVar10 < 2) {
              uVar8 = 1;
            }
            uVar6 = uVar10 + uVar8;
            if ((uint)DAT_00631b00 < uVar10 + uVar8) {
              uVar6 = (uint)DAT_00631b00;
            }
            FUN_004de710(uVar6);
          }
          if (*(int *)(iVar9 + 8) + (uint)*(ushort *)(iVar9 + 0xc) * 4 != 0) {
            FUN_004bf620(&param_2);
          }
          *(short *)(iVar9 + 0xc) = *(short *)(iVar9 + 0xc) + 1;
          if ((param_2 != (undefined4 *)0x0) &&
             (iVar9 = param_2[1], param_2[1] = iVar9 + -1, iVar9 + -1 == 0)) {
            (**(code **)*param_2)(1);
          }
        }
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  uVar10 = 0;
  if (puVar3[0x3c] != 0) {
    do {
      piVar1 = *(int **)(puVar3[0x3a] + uVar10 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[1]) {
          if (puVar7 == &DAT_00658890) {
            bVar2 = 1;
            goto LAB_004db890;
          }
        }
        bVar2 = 0;
LAB_004db890:
        if ((-(uint)bVar2 & (uint)piVar1) != 0) {
          FUN_004db780(-(uint)bVar2 & (uint)piVar1);
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)puVar3[0x3c]);
  }
  FUN_00475e70();
  return;
}


