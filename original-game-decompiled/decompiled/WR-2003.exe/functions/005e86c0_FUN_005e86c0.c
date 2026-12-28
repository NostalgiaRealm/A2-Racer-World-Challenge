
/* ==== FUN_005e86c0 @ 005e86c0 ==== 
 * signature: undefined FUN_005e86c0(void)
 * body: 005e86c0-005e89a0
 */

void __fastcall FUN_005e86c0(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  int local_6c;
  int local_68;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48 [18];
  
  FUN_004298e0(0x400,0x10,0xffffffff);
  local_6c = 0;
  FUN_004298e0(0x400,0xc,0);
  FUN_004298e0(0x400,8,0);
  uVar4 = (uint)*(ushort *)(param_1 + 2);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    piVar10 = *(int **)(*(int *)(param_1 + 4) + uVar4 * 4);
    local_68 = (int)(short)piVar10[3];
    piVar8 = piVar10;
    if (-1 < local_68 + -1) {
      do {
        piVar6 = piVar8 + 4;
        iVar7 = *piVar10;
        local_48[3] = (piVar8[5] & 0xffffU) * 0x10 + iVar7 + (int)piVar10;
        local_48[4] = (piVar8[6] & 0xffffU) * 0x10 + iVar7 + (int)piVar10;
        local_48[5] = (piVar8[7] & 0xffffU) * 0x10 + iVar7 + (int)piVar10;
        iVar7 = 0;
        do {
          uVar3 = *(undefined4 *)((int)local_48 + iVar7 + 0xc);
          iVar2 = FUN_00429960(uVar3);
          if (iVar2 < 0) {
            FUN_004299e0(uVar3,local_6c);
            iVar2 = local_6c;
            local_6c = local_6c + 1;
          }
          *(int *)((int)local_48 + iVar7) = iVar2;
          iVar7 = iVar7 + 4;
        } while (iVar7 < 0xc);
        local_54 = local_48[0];
        local_50 = local_48[1];
        local_4c = local_48[2];
        iVar7 = FUN_00429960(&local_54);
        if (iVar7 == 0) {
          FUN_004299e0(&local_54,piVar6);
        }
        iVar7 = 0;
        piVar8 = local_48;
        do {
          iVar7 = iVar7 + 1;
          local_5c = *piVar8;
          local_58 = local_48[iVar7 % 3];
          iVar2 = FUN_00429960(&local_5c);
          if (iVar2 == 0) {
            FUN_004299e0(&local_5c,piVar6);
          }
          piVar8 = piVar8 + 1;
        } while (iVar7 < 3);
        local_68 = local_68 + -1;
        piVar8 = piVar6;
      } while (local_68 != 0);
    }
  }
  puVar1 = *(uint **)(param_1 + 8);
  local_60 = (int)(short)puVar1[3];
  puVar5 = puVar1;
  if (-1 < local_60 + -1) {
    do {
      puVar9 = puVar5 + 4;
      uVar4 = *puVar1;
      local_48[3] = (puVar5[5] & 0xffff) * 0x10 + uVar4 + (int)puVar1;
      local_48[4] = (puVar5[6] & 0xffff) * 0x10 + uVar4 + (int)puVar1;
      local_48[5] = (puVar5[7] & 0xffff) * 0x10 + uVar4 + (int)puVar1;
      iVar7 = 0;
      do {
        uVar3 = FUN_00429960(*(undefined4 *)((int)local_48 + iVar7 + 0xc));
        *(undefined4 *)((int)local_48 + iVar7) = uVar3;
        iVar7 = iVar7 + 4;
      } while (iVar7 < 0xc);
      local_54 = local_48[0];
      local_50 = local_48[1];
      local_4c = local_48[2];
      iVar7 = FUN_00429960(&local_54);
      if (iVar7 == 0) {
        *puVar9 = *puVar9 | 0x80000000;
      }
      iVar7 = 0;
      piVar10 = local_48;
      puVar5 = puVar9;
      do {
        puVar5 = puVar5 + 1;
        iVar7 = iVar7 + 1;
        local_5c = *piVar10;
        local_58 = local_48[iVar7 % 3];
        iVar2 = FUN_00429960(&local_5c);
        if (iVar2 == 0) {
          *puVar5 = *puVar5 | 0x80000000;
        }
        piVar10 = piVar10 + 1;
      } while (iVar7 < 3);
      local_60 = local_60 + -1;
      puVar5 = puVar9;
    } while (local_60 != 0);
  }
  FUN_00429910();
  FUN_00429910();
  FUN_00429910();
  return;
}


