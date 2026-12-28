
/* ==== FUN_005ea2f0 @ 005ea2f0 ==== 
 * signature: undefined FUN_005ea2f0(void)
 * body: 005ea2f0-005ea5fb
 */

int __thiscall FUN_005ea2f0(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int *local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  param_1[0xb] = param_2;
  uVar1 = *(ushort *)(param_2 + 2);
  iVar8 = 0x10;
  local_8 = 0x10;
  param_1[7] = (uint)uVar1;
  uVar2 = ((uint)uVar1 * 3) / 2;
  if (0x10 < uVar2) {
    do {
      iVar8 = iVar8 * 2;
      local_8 = iVar8;
    } while (iVar8 < (int)uVar2);
  }
  iVar8 = local_8;
  puVar3 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00424bb0(iVar8);
    *puVar3 = &PTR_FUN_006202ec;
  }
  *param_1 = puVar3;
  local_10 = (int *)0x0;
  if (0 < (int)param_1[7]) {
    do {
      iVar8 = *(int *)(*(int *)(param_2 + 4) + (int)local_10 * 4);
      *(int **)(iVar8 + 0x98) = local_10;
      piVar9 = (int *)(iVar8 + 0x1c);
      local_c = 3;
      do {
        iVar8 = *piVar9;
        uVar4 = FUN_005e89e0(iVar8);
        iVar8 = FUN_00424eb0(iVar8,uVar4);
        if (iVar8 == 0) {
          *(undefined4 *)(*piVar9 + 0x14) = param_1[5];
          param_1[5] = param_1[5] + 1;
          iVar8 = *piVar9;
          uVar4 = FUN_005e89e0(iVar8);
          FUN_00424d00(iVar8,uVar4);
          iVar8 = *piVar9;
          if (*(ushort *)(param_1 + 1) <= *(ushort *)((int)param_1 + 6)) {
            FUN_00429870();
          }
          *(int *)(param_1[2] + (uint)*(ushort *)((int)param_1 + 6) * 4) = iVar8;
          *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
        }
        piVar9 = (int *)piVar9[2];
        local_c = local_c + -1;
      } while (local_c != 0);
      local_10 = (int *)((int)local_10 + 1);
    } while ((int)local_10 < (int)param_1[7]);
    local_c = 0;
    iVar8 = local_8;
  }
  param_1[6] = 0;
  iVar5 = FUN_00423d90(0x10);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004298e0(iVar8 * 4,4,0xffffffff);
  }
  param_1[8] = uVar4;
  local_c = 0;
  if (0 < (int)param_1[7]) {
    do {
      iVar8 = local_c;
      iVar5 = *(int *)(*(int *)(param_2 + 4) + local_c * 4);
      iVar6 = FUN_00423d90(0x10);
      if (iVar6 == 0) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = (uint *)FUN_0041ed70();
      }
      uVar2 = *puVar7 ^ (*(uint *)(iVar5 + 0x98) ^ *puVar7) & 0xfff;
      *puVar7 = uVar2;
      if (*(int *)(iVar5 + 0x10) == 0) {
        FUN_005592b0(s_no_valid_pierce_index___Probably_0065a798);
      }
      else {
        *puVar7 = (*(uint *)(*(int *)(iVar5 + 0x10) + 0x98) & 0xfff) << 0xc | uVar2 & 0xff000fff;
      }
      *puVar7 = *puVar7 & 0x80ffffff;
      local_10 = (int *)(iVar5 + 0x1c);
      iVar8 = iVar8 * 4;
      local_8 = 3;
      puVar10 = puVar7;
      do {
        puVar10 = puVar10 + 1;
        iVar8 = iVar8 + 1;
        *puVar10 = *puVar10 ^ (*(uint *)(*local_10 + 0x14) ^ *puVar10) & 0xffff;
        FUN_004299e0(&local_10,iVar8);
        param_1[6] = param_1[6] + 1;
        local_10 = (int *)local_10[2];
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      if (*(ushort *)(param_1 + 3) <= *(ushort *)((int)param_1 + 0xe)) {
        FUN_00429870();
      }
      *(uint **)(param_1[4] + (uint)*(ushort *)((int)param_1 + 0xe) * 4) = puVar7;
      *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) + 1;
      local_c = local_c + 1;
    } while (local_c < (int)param_1[7]);
  }
  local_c = 0;
  if (0 < (int)param_1[7]) {
    local_10 = (int *)0xffffffff;
    do {
      puVar7 = *(uint **)(param_1[4] + local_c * 4);
      iVar8 = *(int *)(*(int *)(param_2 + 4) + local_c * 4) + 0x1c;
      local_8 = 3;
      piVar9 = local_10;
      do {
        puVar7 = puVar7 + 1;
        local_4 = *(undefined4 *)(iVar8 + 0x14);
        iVar5 = FUN_00429960(&local_4);
        *puVar7 = (iVar5 + (int)piVar9 & 0x7fffU) << 0x10 | *puVar7 & 0x8000ffff;
        iVar8 = *(int *)(iVar8 + 8);
        piVar9 = (int *)((int)piVar9 + -1);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_c < (int)param_1[7]);
  }
  return (param_1[5] + 1 + param_1[7]) * 0x10;
}


