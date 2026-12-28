
/* ==== FUN_005dcc80 @ 005dcc80 ==== 
 * signature: undefined FUN_005dcc80(void)
 * body: 005dcc80-005dcf4b
 */

void __fastcall FUN_005dcc80(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  int local_6c;
  int local_68;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48 [18];
  
  FUN_00428f50(0x400,0x10,0xffffffff);
  local_6c = 0;
  FUN_00428f50(0x400,0xc,0);
  FUN_00428f50(0x400,8,0);
  uVar6 = (uint)*(ushort *)(param_1 + 2);
  while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar6 * 4);
    local_68 = (int)(short)piVar1[3];
    piVar3 = piVar1;
    if (-1 < local_68 + -1) {
      do {
        piVar7 = piVar3 + 4;
        iVar9 = *piVar1;
        local_48[3] = (piVar3[5] & 0xffffU) * 0x10 + iVar9 + (int)piVar1;
        local_48[4] = (piVar3[6] & 0xffffU) * 0x10 + iVar9 + (int)piVar1;
        local_48[5] = (piVar3[7] & 0xffffU) * 0x10 + iVar9 + (int)piVar1;
        iVar9 = 0;
        do {
          uVar5 = *(undefined4 *)((int)local_48 + iVar9 + 0xc);
          iVar4 = FUN_00428fe0(uVar5);
          if (iVar4 < 0) {
            FUN_00429060(uVar5,local_6c);
            iVar4 = local_6c;
            local_6c = local_6c + 1;
          }
          *(int *)((int)local_48 + iVar9) = iVar4;
          iVar9 = iVar9 + 4;
        } while (iVar9 < 0xc);
        local_54 = local_48[0];
        local_50 = local_48[1];
        local_4c = local_48[2];
        iVar9 = FUN_00428fe0(&local_54);
        if (iVar9 == 0) {
          FUN_00429060(&local_54,piVar7);
        }
        iVar9 = 0;
        do {
          iVar4 = iVar9 + 1;
          local_5c = local_48[iVar9];
          local_58 = local_48[iVar4 % 3];
          iVar9 = FUN_00428fe0(&local_5c);
          if (iVar9 == 0) {
            FUN_00429060(&local_5c,piVar7);
          }
          iVar9 = iVar4;
        } while (iVar4 < 3);
        local_68 = local_68 + -1;
        piVar3 = piVar7;
      } while (local_68 != 0);
    }
  }
  puVar2 = *(uint **)(param_1 + 8);
  local_68 = (int)(short)puVar2[3];
  puVar10 = puVar2;
  if (-1 < local_68 + -1) {
    do {
      puVar8 = puVar10 + 4;
      uVar6 = *puVar2;
      local_48[3] = (puVar10[5] & 0xffff) * 0x10 + uVar6 + (int)puVar2;
      local_48[4] = (puVar10[6] & 0xffff) * 0x10 + uVar6 + (int)puVar2;
      local_48[5] = (puVar10[7] & 0xffff) * 0x10 + uVar6 + (int)puVar2;
      iVar9 = 0;
      do {
        uVar5 = FUN_00428fe0(*(undefined4 *)((int)local_48 + iVar9 + 0xc));
        *(undefined4 *)((int)local_48 + iVar9) = uVar5;
        iVar9 = iVar9 + 4;
      } while (iVar9 < 0xc);
      local_54 = local_48[0];
      local_50 = local_48[1];
      local_4c = local_48[2];
      iVar9 = FUN_00428fe0(&local_54);
      if (iVar9 == 0) {
        *puVar8 = *puVar8 | 0x80000000;
      }
      iVar9 = 0;
      puVar10 = puVar8;
      do {
        puVar10 = puVar10 + 1;
        iVar4 = iVar9 + 1;
        local_5c = local_48[iVar9];
        local_58 = local_48[iVar4 % 3];
        iVar9 = FUN_00428fe0(&local_5c);
        if (iVar9 == 0) {
          *puVar10 = *puVar10 | 0x80000000;
        }
        iVar9 = iVar4;
      } while (iVar4 < 3);
      local_68 = local_68 + -1;
      puVar10 = puVar8;
    } while (local_68 != 0);
  }
  FUN_00428f80();
  FUN_00428f80();
  FUN_00428f80();
  return;
}


