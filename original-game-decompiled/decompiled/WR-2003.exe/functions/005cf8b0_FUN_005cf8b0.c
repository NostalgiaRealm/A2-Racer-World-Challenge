
/* ==== FUN_005cf8b0 @ 005cf8b0 ==== 
 * signature: undefined FUN_005cf8b0(void)
 * body: 005cf8b0-005cfc3c
 */

/* WARNING: Removing unreachable block (ram,0x005cfa8d) */
/* WARNING: Removing unreachable block (ram,0x005cfac1) */

uint __thiscall FUN_005cf8b0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  char local_e;
  char local_d;
  uint local_c;
  int *local_8;
  uint local_4;
  
  piVar8 = *(int **)(param_2 + 0x28);
  local_c = 0;
  *(undefined4 *)(param_1 + 0x1f94) = 0;
  local_8 = piVar8;
  FUN_005cc7f0(param_2,param_3,1,0x10,0);
  iVar2 = piVar8[9];
  iVar3 = *(int *)(iVar2 + 4);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x610) != 0) {
      piVar8 = (int *)(param_1 + 0x5f0);
      do {
        if (*(int *)(*piVar8 + 100) == iVar3) goto LAB_005cf91a;
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x610));
    }
    local_c = 0x2000;
  }
LAB_005cf91a:
  iVar3 = *(int *)(iVar2 + 8);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x610) != 0) {
      piVar8 = (int *)(param_1 + 0x5f0);
      do {
        if (*(int *)(*piVar8 + 100) == iVar3) goto LAB_005cf951;
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x610));
    }
    local_c = local_c | 0x4000;
  }
LAB_005cf951:
  iVar3 = *(int *)(iVar2 + 0xc);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x610) != 0) {
      piVar8 = (int *)(param_1 + 0x5f0);
      do {
        if (*(int *)(*piVar8 + 100) == iVar3) goto LAB_005cf988;
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x610));
    }
    local_c = local_c | 0x8000;
  }
LAB_005cf988:
  iVar3 = *(int *)(iVar2 + 0x10);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x610) != 0) {
      piVar8 = (int *)(param_1 + 0x5f0);
      do {
        if (*(int *)(*piVar8 + 100) == iVar3) goto LAB_005cf9bf;
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x610));
    }
    local_c = local_c | 0x10000;
  }
LAB_005cf9bf:
  local_4 = local_8[0xb] - 6;
  uVar7 = 0;
  if (local_4 != 0) {
    local_8 = (int *)(iVar2 + 0x18);
    do {
      iVar2 = *local_8;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
        uVar6 = 0;
        if (*(uint *)(param_1 + 0x610) == 0) {
LAB_005cfa20:
          local_c = local_c | 0x10000;
          break;
        }
        piVar8 = (int *)(param_1 + 0x5f0);
        while (*(int *)(*piVar8 + 100) != iVar2) {
          uVar6 = uVar6 + 1;
          piVar8 = piVar8 + 1;
          if (*(uint *)(param_1 + 0x610) <= uVar6) goto LAB_005cfa20;
        }
      }
      uVar7 = uVar7 + 1;
      local_8 = local_8 + 1;
    } while (uVar7 < local_4);
  }
  if (param_3 != 0) {
    local_e = '\0';
    local_d = '\0';
    cVar5 = FUN_005cf7d0(*(undefined4 *)(param_3 + 0x1c),&local_d,&local_e);
    if (cVar5 != '\0') {
      local_c = local_c | 0x800;
    }
    cVar5 = FUN_005cf7d0(*(undefined4 *)(param_3 + 0x20),&local_d,&local_e);
    if (cVar5 != '\0') {
      local_c = local_c | 0x1000;
    }
    puVar4 = *(undefined4 **)(param_3 + 0x10);
    while (puVar4 != (undefined4 *)0x0) {
      puVar1 = puVar4 + 1;
      puVar4 = (undefined4 *)*puVar4;
      cVar5 = FUN_005cf7d0(*puVar1,&local_d,&local_e);
      if (cVar5 != '\0') {
        local_c = local_c | 0x200;
      }
    }
    puVar4 = *(undefined4 **)(param_3 + 0x14);
    while (puVar4 != (undefined4 *)0x0) {
      puVar1 = puVar4 + 1;
      puVar4 = (undefined4 *)*puVar4;
      cVar5 = FUN_005cf7d0(*puVar1,&local_d,&local_e);
      if (cVar5 != '\0') {
        local_c = local_c | 0x400;
      }
    }
    if ((local_e != '\0') && ((*(uint *)(param_1 + 0xf4) >> 8 & 1) == 0)) {
      local_c = local_c | 0x80000;
    }
    if (local_d != '\0') {
      local_c = local_c | 0x100000;
    }
  }
  if ((*(byte *)(param_1 + 0xf4) & 1) == 0) {
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x610) != 0) {
      piVar8 = (int *)(param_1 + 0x5f0);
      do {
        if (*(int *)(*piVar8 + 0xc) != *(int *)(*piVar8 + 0x10)) {
          local_c = local_c | 0x20;
          break;
        }
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x610));
    }
  }
  if ((*(uint *)(param_1 + 0xf4) >> 7 & 1) == 0) {
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x610) != 0) {
      piVar8 = (int *)(param_1 + 0x5f0);
      do {
        if ((*(int *)(*piVar8 + 0xc) == 3) || (*(int *)(*piVar8 + 0x10) == 3)) {
          local_c = local_c | 0x10;
          break;
        }
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x610));
    }
  }
  if (1 < *(uint *)(param_1 + 0x640)) {
    uVar7 = local_c | 1;
    if ((*(byte *)(*(int *)(param_2 + 8) + 0x14) & 1) != 0) {
      uVar7 = local_c | 9;
    }
    local_c = uVar7;
    if ((*(byte *)(*(int *)(param_2 + 0x10) + 0x14) >> 1 & 1) != 0) {
      local_c = local_c | 0x40;
    }
  }
  uVar7 = *(uint *)(param_1 + 0x610);
  uVar6 = 0;
  if (uVar7 != 0) {
    piVar8 = (int *)(param_1 + 0x5f0);
    do {
      if (*(int *)(*piVar8 + 100) == 0) {
        local_c = local_c | 0x80;
        break;
      }
      uVar6 = uVar6 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar6 < uVar7);
  }
  if (((local_c & 0x77600) != 0) && (7 < uVar7)) {
    local_c = local_c | 0x100;
  }
  *(undefined4 *)(param_1 + 0xd78) = 0;
  *(undefined4 *)(param_1 + 0x1440) = 0;
  *(undefined4 *)(param_1 + 0x1e68) = 0;
  *(undefined4 *)(param_1 + 0x1b04) = 0;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  *(undefined4 *)(param_1 + 0x1f94) = 0;
  *(undefined1 *)(param_1 + 0x1ed8) = 0;
  *(undefined1 *)(param_1 + 0x1f48) = 0;
  return local_c;
}


