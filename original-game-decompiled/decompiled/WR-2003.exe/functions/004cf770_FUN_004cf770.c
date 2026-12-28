
/* ==== FUN_004cf770 @ 004cf770 ==== 
 * signature: undefined FUN_004cf770(void)
 * body: 004cf770-004cf90c
 */

void FUN_004cf770(int *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *unaff_retaddr;
  uint local_4;
  
  piVar5 = param_2;
  bVar4 = true;
  bVar3 = true;
  local_4 = 0;
  if (param_2[0x3c] != 0) {
    do {
      piVar7 = *(int **)(piVar5[0x3a] + local_4 * 4);
      if (piVar7 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar7 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00666f00) {
            bVar2 = 1;
            goto LAB_004cf7c6;
          }
        }
        bVar2 = 0;
LAB_004cf7c6:
        if ((-(uint)bVar2 & (uint)piVar7) == 0) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar7 + 4))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00666ff8) {
              bVar2 = 1;
              goto LAB_004cf800;
            }
          }
          bVar2 = 0;
LAB_004cf800:
          piVar7 = (int *)(-(uint)bVar2 & (uint)piVar7);
          if (piVar7 != (int *)0x0) {
            piVar7[1] = piVar7[1] + 1;
            uVar8 = (uint)*(ushort *)(param_1 + 1);
            param_2 = piVar7;
            if ((uint)*(ushort *)((int)param_1 + 6) < uVar8 + 1) {
              uVar9 = uVar8;
              if (*(ushort *)(param_1 + 1) < 2) {
                uVar9 = 1;
              }
              uVar10 = uVar9 + uVar8;
              if ((uint)DAT_0063fdc4 < uVar9 + uVar8) {
                uVar10 = (uint)DAT_0063fdc4;
              }
              FUN_004af460(uVar10);
            }
            if (*param_1 + (uint)*(ushort *)(param_1 + 1) * 4 != 0) {
              FUN_0050fda0(&param_2);
            }
            *(short *)(param_1 + 1) = (short)param_1[1] + 1;
            if (((param_2 != (int *)0x0) &&
                (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
               (param_2 != (int *)0x0)) {
              (**(code **)*param_2)(1);
            }
            bVar3 = false;
            (**(code **)(*piVar7 + 0x60))(0xbf800000,1);
            goto LAB_004cf8aa;
          }
        }
        else {
          FUN_004cf770(param_1,-(uint)bVar2 & (uint)piVar7);
        }
        bVar4 = false;
      }
LAB_004cf8aa:
      local_4 = local_4 + 1;
    } while (local_4 < (uint)piVar5[0x3c]);
    if (!bVar4) {
      return;
    }
    if (!bVar3) {
      return;
    }
  }
  if ((((int *)piVar5[6] != (int *)0x0) &&
      ((**(code **)(*(int *)piVar5[6] + 0xa0))(&param_2,piVar5), unaff_retaddr != (undefined4 *)0x0)
      ) && ((iVar1 = unaff_retaddr[1], unaff_retaddr[1] = iVar1 + -1, iVar1 + -1 == 0 &&
            (unaff_retaddr != (undefined4 *)0x0)))) {
    (**(code **)*unaff_retaddr)(1);
  }
  return;
}


