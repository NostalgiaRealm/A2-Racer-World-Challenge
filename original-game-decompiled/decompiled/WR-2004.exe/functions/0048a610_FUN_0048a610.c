
/* ==== FUN_0048a610 @ 0048a610 ==== 
 * signature: undefined FUN_0048a610(void)
 * body: 0048a610-0048ab61
 */

int FUN_0048a610(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint local_3c;
  int local_34;
  int local_30;
  undefined4 *local_28;
  uint local_24;
  int local_1c;
  int local_18;
  uint local_14;
  ushort local_c;
  
  uVar4 = (uint)param_2;
  param_2 = (undefined4 *)(CONCAT31(param_2._1_3_,(char)((uint)param_2 >> 2)) & 0xffffff01);
  FUN_00475cf0();
  piVar11 = *(int **)(param_1 + 4);
  iVar13 = *(int *)(param_1 + 0xc);
  iVar3 = *piVar11;
  local_3c = 0;
  sVar12 = 0;
  uVar8 = 0;
  for (; iVar13 != 0; iVar13 = iVar13 + -1) {
    iVar6 = *(int *)(*piVar11 + 0xec);
    local_3c = (uint)(ushort)((short)local_3c + *(short *)(iVar6 + 8));
    sVar12 = sVar12 + *(short *)(iVar6 + 0x34);
    uVar8 = uVar8 + *(short *)(iVar6 + 0x38);
    piVar11 = piVar11 + 1;
  }
  iVar13 = thunk_FUN_00479a60((uint)uVar8 << 1);
  local_18 = 0;
  if (*(int *)(*(int *)(iVar3 + 0xec) + 0x1c) != 0) {
    local_18 = thunk_FUN_00479a60(local_3c * 0xc);
  }
  local_1c = 0;
  if (*(int *)(*(int *)(iVar3 + 0xec) + 0x20) != 0) {
    if ((uVar4 >> 1 & 1) == 0) {
      FUN_00475fd0(s_Normals_006326c8);
    }
    else {
      local_1c = thunk_FUN_00479a60(local_3c * 0xc);
    }
  }
  local_34 = 0;
  local_c = 0;
  if (*(int *)(*(int *)(iVar3 + 0xec) + 0x28) != 0) {
    if ((char)param_2 == '\0') {
      FUN_00475fd0(&DAT_006326c0);
    }
    else {
      local_c = *(ushort *)(*(int *)(iVar3 + 0xec) + 10);
      local_34 = thunk_FUN_00479a60(local_3c * local_c * 8);
    }
  }
  local_30 = 0;
  if (*(int *)(*(int *)(iVar3 + 0xec) + 0x24) != 0) {
    if ((uVar4 >> 4 & 1) == 0) {
      FUN_00475fd0(s_Colors_006326b8);
    }
    else {
      local_30 = thunk_FUN_00479a60(local_3c << 4);
      if (local_30 == 0) {
        local_30 = 0;
      }
      else if (-1 < (int)(local_3c - 1)) {
        puVar5 = (undefined4 *)(local_30 + 8);
        uVar10 = local_3c;
        do {
          puVar5[-2] = 0;
          puVar5[-1] = 0;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5 = puVar5 + 4;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
  }
  param_2 = (undefined4 *)0x0;
  local_14 = 0;
  local_24 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 4) + local_24 * 4);
      if (local_18 != 0) {
        puVar5 = *(undefined4 **)(*(int *)(iVar6 + 0xec) + 0x1c);
        puVar14 = (undefined4 *)(local_18 + ((uint)param_2 & 0xffff) * 0xc);
        for (iVar9 = (uint)*(ushort *)(*(int *)(iVar6 + 0xec) + 8) * 3; iVar9 != 0;
            iVar9 = iVar9 + -1) {
          *puVar14 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar14 = puVar14 + 1;
        }
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar14 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        }
      }
      if (local_1c != 0) {
        puVar5 = *(undefined4 **)(*(int *)(iVar6 + 0xec) + 0x20);
        puVar14 = (undefined4 *)(local_1c + ((uint)param_2 & 0xffff) * 0xc);
        for (iVar9 = (uint)*(ushort *)(*(int *)(iVar6 + 0xec) + 8) * 3; iVar9 != 0;
            iVar9 = iVar9 + -1) {
          *puVar14 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar14 = puVar14 + 1;
        }
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar14 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        }
      }
      if ((local_34 != 0) && (uVar10 = 0, *(short *)(*(int *)(iVar3 + 0xec) + 10) != 0)) {
        local_28 = (undefined4 *)(local_34 + ((uint)param_2 & 0xffff) * 8);
        do {
          uVar8 = *(ushort *)(*(int *)(iVar6 + 0xec) + 8);
          puVar5 = (undefined4 *)FUN_0057a190(uVar10);
          puVar14 = local_28;
          for (iVar9 = (uint)uVar8 << 1; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar14 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar14 = puVar14 + 1;
          }
          local_28 = local_28 + local_3c * 2;
          for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
            *(undefined1 *)puVar14 = *(undefined1 *)puVar5;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
            puVar14 = (undefined4 *)((int)puVar14 + 1);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(*(int *)(iVar3 + 0xec) + 10));
      }
      if (local_30 != 0) {
        puVar5 = *(undefined4 **)(*(int *)(iVar6 + 0xec) + 0x24);
        puVar14 = (undefined4 *)((uint)(ushort)param_2 * 0x10 + local_30);
        for (iVar9 = (uint)*(ushort *)(*(int *)(iVar6 + 0xec) + 8) << 2; iVar9 != 0;
            iVar9 = iVar9 + -1) {
          *puVar14 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar14 = puVar14 + 1;
        }
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar14 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        }
      }
      iVar9 = *(int *)(*(int *)(iVar6 + 0xec) + 0x3c);
      uVar10 = 0;
      if (*(int *)(*(int *)(iVar6 + 0xec) + 0x38) != 0) {
        do {
          iVar2 = uVar10 * 2;
          uVar15 = local_14 & 0xffff;
          local_14 = local_14 + 1;
          uVar10 = uVar10 + 1;
          *(ushort *)(iVar13 + uVar15 * 2) = *(short *)(iVar9 + iVar2) + (ushort)param_2;
        } while (uVar10 < *(uint *)(*(int *)(iVar6 + 0xec) + 0x38));
      }
      param_2 = (undefined4 *)
                CONCAT22(param_2._2_2_,(ushort)param_2 + *(short *)(*(int *)(iVar6 + 0xec) + 8));
      local_24 = local_24 + 1;
    } while (local_24 < *(uint *)(param_1 + 0xc));
  }
  iVar6 = thunk_FUN_00479a60(0x104);
  if (iVar6 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = FUN_005a7450(local_3c,local_18,local_1c,local_30,local_34,sVar12,iVar13);
  }
  *(ushort *)(*(int *)(iVar13 + 0xec) + 10) = local_c;
  FUN_005a7a60(0);
  FUN_005a7930();
  if ((uVar4 >> 3 & 1) == 0) {
    FUN_00475fd0(s_Props_006326b0);
  }
  else {
    piVar11 = (int *)(iVar3 + 0xbc);
    if (piVar11 != (int *)0x0) {
      do {
        puVar5 = (undefined4 *)*piVar11;
        if (puVar5 != (undefined4 *)0x0) {
          iVar3 = puVar5[1];
          puVar5[1] = iVar3 + 1;
          puVar5[1] = iVar3;
          if (iVar3 == 0) {
            (**(code **)*puVar5)(1);
          }
          puVar5[1] = puVar5[1] + 1;
          puVar14 = *(undefined4 **)(iVar13 + 0xbc);
          if (puVar14 == (undefined4 *)0x0) {
            puVar5[1] = puVar5[1] + 1;
            puVar14 = *(undefined4 **)(iVar13 + 0xbc);
            if (puVar14 != (undefined4 *)0x0) {
              piVar1 = puVar14 + 1;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                (**(code **)*puVar14)(1);
              }
            }
          }
          else {
            puVar14[1] = puVar14[1] + 1;
            puVar7 = (undefined4 *)FUN_004799e0(8);
            if (puVar7 != (undefined4 *)0x0) {
              if (puVar14 != (undefined4 *)0x0) {
                puVar14[1] = puVar14[1] + 1;
              }
              *puVar7 = 0;
              param_2 = puVar14;
              FUN_0041b190(&param_2);
              puVar7[1] = 0;
              FUN_0041b310();
            }
            if (puVar14 != (undefined4 *)0x0) {
              piVar1 = puVar14 + 1;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                (**(code **)*puVar14)(1);
              }
            }
            puVar7[1] = *(undefined4 *)(iVar13 + 0xc0);
            *(undefined4 **)(iVar13 + 0xc0) = puVar7;
            puVar5[1] = puVar5[1] + 1;
            puVar14 = *(undefined4 **)(iVar13 + 0xbc);
            if (puVar14 != (undefined4 *)0x0) {
              piVar1 = puVar14 + 1;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                (**(code **)*puVar14)(1);
              }
            }
          }
          *(undefined4 **)(iVar13 + 0xbc) = puVar5;
          piVar1 = puVar5 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar5)(1);
          }
        }
        piVar11 = (int *)piVar11[1];
      } while (piVar11 != (int *)0x0);
      FUN_00475e70();
      return iVar13;
    }
  }
  FUN_00475e70();
  return iVar13;
}


