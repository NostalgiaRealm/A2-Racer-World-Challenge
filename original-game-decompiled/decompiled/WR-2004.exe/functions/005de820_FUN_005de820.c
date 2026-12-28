
/* ==== FUN_005de820 @ 005de820 ==== 
 * signature: undefined FUN_005de820(void)
 * body: 005de820-005deb0b
 */

int __thiscall FUN_005de820(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  int local_10;
  int *local_c;
  int local_8;
  undefined4 local_4;
  
  param_1[0xb] = param_2;
  uVar1 = *(ushort *)(param_2 + 2);
  param_1[7] = (uint)uVar1;
  iVar8 = 0x10;
  uVar2 = ((uint)uVar1 * 3) / 2;
  local_8 = 0x10;
  if (0x10 < uVar2) {
    do {
      iVar8 = iVar8 * 2;
      local_8 = iVar8;
    } while (iVar8 < (int)uVar2);
  }
  iVar8 = local_8;
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_004243b0(iVar8);
    *puVar3 = &PTR_FUN_00614414;
  }
  *param_1 = puVar3;
  local_10 = 0;
  if (0 < (int)param_1[7]) {
    do {
      iVar8 = *(int *)(*(int *)(param_2 + 4) + local_10 * 4);
      *(int *)(iVar8 + 0x98) = local_10;
      piVar10 = (int *)(iVar8 + 0x1c);
      local_c = (int *)0x3;
      do {
        iVar8 = *piVar10;
        uVar4 = FUN_005dcf80(iVar8);
        iVar8 = FUN_004246a0(iVar8,uVar4);
        if (iVar8 == 0) {
          *(undefined4 *)(*piVar10 + 0x14) = param_1[5];
          param_1[5] = param_1[5] + 1;
          iVar8 = *piVar10;
          uVar4 = FUN_005dcf80(iVar8);
          FUN_00424500(iVar8,uVar4);
          iVar8 = *piVar10;
          if (*(ushort *)(param_1 + 1) <= *(ushort *)((int)param_1 + 6)) {
            FUN_00428ee0();
          }
          *(int *)(param_1[2] + (uint)*(ushort *)((int)param_1 + 6) * 4) = iVar8;
          *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
        }
        piVar10 = (int *)piVar10[2];
        local_c = (int *)((int)local_c + -1);
      } while (local_c != (int *)0x0);
      local_10 = local_10 + 1;
    } while (local_10 < (int)param_1[7]);
    local_c = (int *)0x0;
    iVar8 = local_8;
  }
  param_1[6] = 0;
  iVar5 = thunk_FUN_00479a60(0x10);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00428f50(iVar8 * 4,4,0xffffffff);
  }
  param_1[8] = uVar4;
  local_10 = 0;
  if (0 < (int)param_1[7]) {
    do {
      iVar8 = *(int *)(*(int *)(param_2 + 4) + local_10 * 4);
      iVar5 = thunk_FUN_00479a60(0x10);
      if (iVar5 == 0) {
        puVar6 = (uint *)0x0;
      }
      else {
        puVar6 = (uint *)FUN_0041e700();
      }
      uVar2 = *puVar6 ^ (*(uint *)(iVar8 + 0x98) ^ *puVar6) & 0xfff;
      *puVar6 = uVar2;
      if (*(int *)(iVar8 + 0x10) == 0) {
        FUN_00553760(s_no_valid_pierce_index___Probably_0064c1b0);
      }
      else {
        *puVar6 = (*(int *)(*(int *)(iVar8 + 0x10) + 0x98) << 0xc ^ uVar2) & 0xfff000 ^ uVar2;
      }
      *puVar6 = *puVar6 & 0x80ffffff;
      local_c = (int *)(iVar8 + 0x1c);
      iVar8 = 0;
      puVar9 = puVar6;
      do {
        puVar9 = puVar9 + 1;
        *(undefined2 *)puVar9 = *(undefined2 *)(*local_c + 0x14);
        FUN_00429060(&local_c,iVar8 + 1 + local_10 * 4);
        param_1[6] = param_1[6] + 1;
        local_c = (int *)local_c[2];
        iVar8 = iVar8 + 1;
      } while (iVar8 < 3);
      if (*(ushort *)(param_1 + 3) <= *(ushort *)((int)param_1 + 0xe)) {
        FUN_00428ee0();
      }
      *(uint **)(param_1[4] + (uint)*(ushort *)((int)param_1 + 0xe) * 4) = puVar6;
      *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) + 1;
      local_10 = local_10 + 1;
    } while (local_10 < (int)param_1[7]);
  }
  local_c = (int *)0x0;
  if (0 < (int)param_1[7]) {
    local_10 = -1;
    do {
      puVar6 = *(uint **)(param_1[4] + (int)local_c * 4);
      iVar8 = *(int *)(*(int *)(param_2 + 4) + (int)local_c * 4) + 0x1c;
      local_8 = 3;
      iVar5 = local_10;
      do {
        puVar6 = puVar6 + 1;
        local_4 = *(undefined4 *)(iVar8 + 0x14);
        iVar7 = FUN_00428fe0(&local_4);
        *puVar6 = ((iVar7 + iVar5) * 0x10000 ^ *puVar6) & 0x7fff0000 ^ *puVar6;
        iVar8 = *(int *)(iVar8 + 8);
        iVar5 = iVar5 + -1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      local_c = (int *)((int)local_c + 1);
      local_10 = local_10 + -4;
    } while ((int)local_c < (int)param_1[7]);
  }
  return (param_1[5] + 1 + param_1[7]) * 0x10;
}


