
/* ==== FUN_004e8050 @ 004e8050 ==== 
 * signature: undefined FUN_004e8050(void)
 * body: 004e8050-004e8189
 */

int __thiscall FUN_004e8050(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int local_8;
  
  uVar9 = 0;
  local_8 = 0;
  iVar7 = 0;
  if (*(int *)(param_2 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_2 + 0xe8) + uVar9 * 4);
      if (piVar2 == (int *)0x0) {
LAB_004e812b:
        piVar2 = *(int **)(*(int *)(param_2 + 0xe8) + uVar9 * 4);
        if (piVar2 != (int *)0x0) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00658890) {
              bVar3 = 1;
              goto LAB_004e8153;
            }
          }
          bVar3 = 0;
LAB_004e8153:
          if ((-(uint)bVar3 & (uint)piVar2) != 0) {
            iVar7 = FUN_004e8050(-(uint)bVar3 & (uint)piVar2);
            local_8 = local_8 + iVar7;
          }
        }
      }
      else {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_0065891c) {
            bVar3 = 1;
            goto LAB_004e80a7;
          }
        }
        bVar3 = 0;
LAB_004e80a7:
        puVar4 = (undefined4 *)(-(uint)bVar3 & (uint)piVar2);
        if (puVar4 == (undefined4 *)0x0) goto LAB_004e812b;
        puVar4[1] = puVar4[1] + 1;
        uVar5 = (uint)*(ushort *)(param_1 + 0xac);
        if ((uint)*(ushort *)(param_1 + 0xae) < uVar5 + 1) {
          uVar8 = uVar5;
          if (uVar5 < 2) {
            uVar8 = 1;
          }
          uVar6 = uVar5 + uVar8;
          if ((uint)DAT_00631b00 < uVar5 + uVar8) {
            uVar6 = (uint)DAT_00631b00;
          }
          FUN_004de710(uVar6);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0xa8) + (uint)*(ushort *)(param_1 + 0xac) * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = puVar4;
          puVar4[1] = puVar4[1] + 1;
        }
        *(short *)(param_1 + 0xac) = *(short *)(param_1 + 0xac) + 1;
        piVar2 = puVar4 + 1;
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          (**(code **)*puVar4)(1);
        }
        local_8 = local_8 + 1;
      }
      uVar9 = uVar9 + 1;
      iVar7 = local_8;
    } while (uVar9 < *(uint *)(param_2 + 0xf0));
  }
  return iVar7;
}


