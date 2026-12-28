
/* ==== FUN_004cb950 @ 004cb950 ==== 
 * signature: undefined FUN_004cb950(void)
 * body: 004cb950-004cbae7
 */

void FUN_004cb950(int *param_1,int *param_2)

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
  local_4 = 0;
  if (param_2[0x3c] != 0) {
    bVar3 = true;
    do {
      piVar7 = *(int **)(piVar5[0x3a] + local_4 * 4);
      if (piVar7 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar7 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00658890) {
            bVar2 = 1;
            goto LAB_004cb9b0;
          }
        }
        bVar2 = 0;
LAB_004cb9b0:
        if ((-(uint)bVar2 & (uint)piVar7) == 0) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar7 + 4))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00658974) {
              bVar2 = 1;
              goto LAB_004cb9ea;
            }
          }
          bVar2 = 0;
LAB_004cb9ea:
          piVar7 = (int *)(-(uint)bVar2 & (uint)piVar7);
          if (piVar7 != (int *)0x0) {
            piVar7[1] = piVar7[1] + 1;
            uVar8 = (uint)*(ushort *)(param_1 + 1);
            param_2 = piVar7;
            if ((uint)*(ushort *)((int)param_1 + 6) < uVar8 + 1) {
              uVar10 = uVar8;
              if (uVar8 < 2) {
                uVar10 = 1;
              }
              uVar9 = uVar8 + uVar10;
              if ((uint)DAT_00631b00 < uVar8 + uVar10) {
                uVar9 = (uint)DAT_00631b00;
              }
              FUN_004de710(uVar9);
            }
            if (*param_1 + (uint)*(ushort *)(param_1 + 1) * 4 != 0) {
              FUN_004bf620(&param_2);
            }
            *(short *)(param_1 + 1) = (short)param_1[1] + 1;
            if ((param_2 != (int *)0x0) &&
               (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
              (**(code **)*param_2)(1);
            }
            bVar3 = false;
            (**(code **)(*piVar7 + 0x60))(0xbf800000,1);
            goto LAB_004cba89;
          }
        }
        else {
          FUN_004cb950(param_1,-(uint)bVar2 & (uint)piVar7);
        }
        bVar4 = false;
      }
LAB_004cba89:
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
      ) && (iVar1 = unaff_retaddr[1], unaff_retaddr[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  return;
}


