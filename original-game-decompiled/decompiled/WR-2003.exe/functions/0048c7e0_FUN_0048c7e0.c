
/* ==== FUN_0048c7e0 @ 0048c7e0 ==== 
 * signature: undefined FUN_0048c7e0(void)
 * body: 0048c7e0-0048ccde
 */

int FUN_0048c7e0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint local_40;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  undefined4 *local_24;
  uint local_20;
  int local_1c;
  uint local_10;
  ushort local_8;
  
  uVar8 = param_2 >> 3;
  uVar4 = param_2 >> 4;
  FUN_00477f20();
  piVar12 = *(int **)(param_1 + 4);
  iVar2 = *piVar12;
  iVar5 = *(int *)(param_1 + 0xc);
  uVar10 = 0;
  local_40 = 0;
  local_1c = 0;
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar7 = *(int *)(*piVar12 + 0xec);
    piVar12 = piVar12 + 1;
    local_40 = local_40 + *(ushort *)(iVar7 + 8);
    uVar10 = uVar10 + *(int *)(iVar7 + 0x38);
    local_1c = local_1c + (uint)*(ushort *)(iVar7 + 0x34);
  }
  iVar5 = FUN_00423d90((uVar10 & 0xffff) << 1);
  local_2c = 0;
  if ((*(int *)(*(int *)(iVar2 + 0xec) + 0x1c) != 0) &&
     (local_2c = FUN_00423d90((local_40 & 0xffff) * 0xc), local_2c == 0)) {
    local_2c = 0;
  }
  local_30 = 0;
  if (*(int *)(*(int *)(iVar2 + 0xec) + 0x20) != 0) {
    if ((param_2 >> 1 & 1) == 0) {
      FUN_00478200(s_Normals_006409dc);
    }
    else {
      local_30 = FUN_00423d90((local_40 & 0xffff) * 0xc);
      if (local_30 == 0) {
        local_30 = 0;
      }
    }
  }
  local_34 = 0;
  local_8 = 0;
  if (*(int *)(*(int *)(iVar2 + 0xec) + 0x28) != 0) {
    if ((param_2 >> 2 & 1) == 0) {
      FUN_00478200(&DAT_006409d4);
    }
    else {
      local_8 = *(ushort *)(*(int *)(iVar2 + 0xec) + 10);
      local_34 = FUN_00423d90((local_40 & 0xffff) * (uint)local_8 * 8);
      if (local_34 == 0) {
        local_34 = 0;
      }
    }
  }
  param_2 = 0;
  if (*(int *)(*(int *)(iVar2 + 0xec) + 0x24) != 0) {
    if ((uVar4 & 1) == 0) {
      FUN_00478200(s_Colors_006409cc);
    }
    else {
      uVar10 = local_40 & 0xffff;
      param_2 = FUN_00423d90(uVar10 << 4);
      if (param_2 == 0) {
        param_2 = 0;
      }
      else if (-1 < (int)(uVar10 - 1)) {
        puVar6 = (undefined4 *)(param_2 + 8);
        do {
          puVar6[-2] = 0;
          puVar6[-1] = 0;
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6 = puVar6 + 4;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
  }
  uVar3 = 0;
  local_20 = 0;
  local_10 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 4) + local_10 * 4);
      if (local_2c != 0) {
        puVar6 = *(undefined4 **)(*(int *)(iVar7 + 0xec) + 0x1c);
        puVar13 = (undefined4 *)(local_2c + (uint)uVar3 * 0xc);
        for (iVar9 = (uint)*(ushort *)(*(int *)(iVar7 + 0xec) + 8) * 3; iVar9 != 0;
            iVar9 = iVar9 + -1) {
          *puVar13 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar13 = puVar13 + 1;
        }
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
      }
      if (local_30 != 0) {
        puVar6 = *(undefined4 **)(*(int *)(iVar7 + 0xec) + 0x20);
        puVar13 = (undefined4 *)(local_30 + (uint)uVar3 * 0xc);
        for (iVar9 = (uint)*(ushort *)(*(int *)(iVar7 + 0xec) + 8) * 3; iVar9 != 0;
            iVar9 = iVar9 + -1) {
          *puVar13 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar13 = puVar13 + 1;
        }
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
      }
      if ((local_34 != 0) && (local_28 = 0, *(short *)(*(int *)(iVar2 + 0xec) + 10) != 0)) {
        local_24 = (undefined4 *)(local_34 + (uint)uVar3 * 8);
        do {
          uVar1 = *(ushort *)(*(int *)(iVar7 + 0xec) + 8);
          puVar6 = (undefined4 *)FUN_0057fae0(local_28);
          puVar13 = local_24;
          for (iVar9 = (uint)uVar1 << 1; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar13 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar13 = puVar13 + 1;
          }
          for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
            *(undefined1 *)puVar13 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar13 = (undefined4 *)((int)puVar13 + 1);
          }
          local_24 = local_24 + (local_40 & 0xffff) * 2;
          local_28 = local_28 + 1;
        } while (local_28 < *(ushort *)(*(int *)(iVar2 + 0xec) + 10));
      }
      if (param_2 != 0) {
        puVar6 = *(undefined4 **)(*(int *)(iVar7 + 0xec) + 0x24);
        puVar13 = (undefined4 *)((uint)uVar3 * 0x10 + param_2);
        for (iVar9 = (uint)*(ushort *)(*(int *)(iVar7 + 0xec) + 8) << 2; iVar9 != 0;
            iVar9 = iVar9 + -1) {
          *puVar13 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar13 = puVar13 + 1;
        }
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
      }
      psVar11 = *(short **)(*(int *)(iVar7 + 0xec) + 0x3c);
      uVar10 = 0;
      if (*(int *)(*(int *)(iVar7 + 0xec) + 0x38) != 0) {
        do {
          *(ushort *)(iVar5 + (local_20 & 0xffff) * 2) = *psVar11 + uVar3;
          local_20 = local_20 + 1;
          uVar10 = uVar10 + 1;
          psVar11 = psVar11 + 1;
        } while (uVar10 < *(uint *)(*(int *)(iVar7 + 0xec) + 0x38));
      }
      uVar3 = uVar3 + *(short *)(*(int *)(iVar7 + 0xec) + 8);
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)(param_1 + 0xc));
  }
  iVar9 = 0;
  iVar7 = FUN_00423d90(0x104);
  if (iVar7 != 0) {
    iVar9 = FUN_005aec40(local_40,local_2c,local_30,param_2,local_34,local_1c,iVar5);
  }
  *(ushort *)(*(int *)(iVar9 + 0xec) + 10) = local_8;
  FUN_005af2c0(0);
  FUN_005af190();
  if ((uVar8 & 1) == 0) {
    FUN_00478200(s_Props_006409c4);
  }
  else {
    for (piVar12 = (int *)(iVar2 + 0xbc); piVar12 != (int *)0x0; piVar12 = (int *)piVar12[1]) {
      puVar6 = (undefined4 *)*piVar12;
      if (puVar6 != (undefined4 *)0x0) {
        iVar2 = puVar6[1];
        puVar6[1] = iVar2;
        if (iVar2 == 0) {
          (**(code **)*puVar6)(1);
        }
        puVar6[1] = puVar6[1] + 1;
        FUN_0041b6b0(puVar6);
      }
    }
  }
  FUN_004780a0();
  return iVar9;
}


