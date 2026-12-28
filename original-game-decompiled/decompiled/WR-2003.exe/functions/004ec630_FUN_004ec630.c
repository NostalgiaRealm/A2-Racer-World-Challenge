
/* ==== FUN_004ec630 @ 004ec630 ==== 
 * signature: undefined FUN_004ec630(void)
 * body: 004ec630-004ec76c
 */

int __thiscall FUN_004ec630(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_8;
  
  uVar9 = 0;
  local_8 = 0;
  iVar6 = 0;
  if (*(int *)(param_2 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_2 + 0xe8) + uVar9 * 4);
      if (piVar2 == (int *)0x0) {
LAB_004ec70e:
        piVar2 = *(int **)(*(int *)(param_2 + 0xe8) + uVar9 * 4);
        if (piVar2 != (int *)0x0) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00666f00) {
              bVar3 = 1;
              goto LAB_004ec736;
            }
          }
          bVar3 = 0;
LAB_004ec736:
          if ((-(uint)bVar3 & (uint)piVar2) != 0) {
            iVar6 = FUN_004ec630(-(uint)bVar3 & (uint)piVar2);
            local_8 = local_8 + iVar6;
          }
        }
      }
      else {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00666f98) {
            bVar3 = 1;
            goto LAB_004ec687;
          }
        }
        bVar3 = 0;
LAB_004ec687:
        puVar4 = (undefined4 *)(-(uint)bVar3 & (uint)piVar2);
        if (puVar4 == (undefined4 *)0x0) goto LAB_004ec70e;
        puVar4[1] = puVar4[1] + 1;
        uVar5 = (uint)*(ushort *)(param_1 + 0xac);
        if ((uint)*(ushort *)(param_1 + 0xae) < uVar5 + 1) {
          uVar7 = uVar5;
          if (*(ushort *)(param_1 + 0xac) < 2) {
            uVar7 = 1;
          }
          uVar8 = uVar7 + uVar5;
          if ((uint)DAT_0063fdc4 < uVar7 + uVar5) {
            uVar8 = (uint)DAT_0063fdc4;
          }
          FUN_004af460(uVar8);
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
      iVar6 = local_8;
    } while (uVar9 < *(uint *)(param_2 + 0xf0));
  }
  return iVar6;
}


