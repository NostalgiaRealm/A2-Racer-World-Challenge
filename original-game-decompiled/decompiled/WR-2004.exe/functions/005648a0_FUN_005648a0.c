
/* ==== FUN_005648a0 @ 005648a0 ==== 
 * signature: undefined FUN_005648a0(void)
 * body: 005648a0-00564a14
 */

uint __thiscall FUN_005648a0(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_4;
  
  if (*(char *)(param_1 + 0x1c) == '\0') {
    return 0;
  }
  uVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10);
  local_4 = 0;
  if (param_3 <= uVar1) goto LAB_00564997;
  if (uVar1 != 0) {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x10));
    puVar5 = param_2;
    for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    param_2 = (undefined4 *)((int)param_2 + uVar1);
    param_3 = param_3 - uVar1;
    local_4 = uVar1;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
LAB_005648ff:
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_005648ff;
    if (*(int *)(param_1 + 0x14) < 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004f85e0(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 4),
                           *(int *)(param_1 + 0x10));
    }
    if (iVar2 == *(int *)(param_1 + 0x10)) goto LAB_005648ff;
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == 0) {
    while( true ) {
      if (param_3 == 0) {
        return local_4;
      }
      if (*(int *)(param_1 + 0x14) < 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004f86c0(*(int *)(param_1 + 0x14),param_2,param_3);
      }
      *(int *)(param_1 + 0xc) = iVar2;
      if (iVar2 == 0) break;
      param_3 = param_3 - iVar2;
      local_4 = local_4 + iVar2;
      param_2 = (undefined4 *)((int)param_2 + iVar2);
    }
    return local_4;
  }
  if (uVar1 < param_3) {
    do {
      if (*(int *)(param_1 + 0x14) < 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004f86c0(*(int *)(param_1 + 0x14),param_2,uVar1);
      }
      *(int *)(param_1 + 0xc) = iVar2;
      if (iVar2 == 0) break;
      local_4 = local_4 + iVar2;
      param_3 = param_3 - iVar2;
      param_2 = (undefined4 *)((int)param_2 + iVar2);
      uVar1 = *(uint *)(param_1 + 8);
    } while (uVar1 < param_3);
  }
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x14) < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_004f86c0(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 4),
                           *(undefined4 *)(param_1 + 8));
    }
    *(uint *)(param_1 + 0xc) = uVar1;
    if (uVar1 < param_3) {
      param_3 = uVar1;
    }
  }
LAB_00564997:
  puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x10));
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_2 = *puVar4;
    puVar4 = puVar4 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_3;
  return local_4 + param_3;
}


