
/* ==== FUN_0056a360 @ 0056a360 ==== 
 * signature: undefined FUN_0056a360(void)
 * body: 0056a360-0056a46d
 */

uint __thiscall FUN_0056a360(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar4 = param_3;
  if ((param_3 == 0) || (*(char *)(param_1 + 0x1c) == '\0')) {
    return 0;
  }
  uVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0x10);
  param_3 = 0;
  if (uVar1 < uVar4) {
    if (uVar1 != 0) {
      puVar5 = param_2;
      puVar6 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x10));
      for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      param_2 = (undefined4 *)((int)param_2 + uVar1);
      uVar4 = uVar4 - uVar1;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
      param_3 = uVar1;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else if (*(int *)(param_1 + 0x10) != 0) {
      if (*(int *)(param_1 + 0x14) < 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004fd060(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 4),
                             *(int *)(param_1 + 0x10));
      }
      if (iVar2 != *(int *)(param_1 + 0x10)) {
        *(undefined1 *)(param_1 + 0x1c) = 0;
        return 0;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (*(uint *)(param_1 + 8) <= uVar4) {
      if (*(int *)(param_1 + 0x14) < 0) {
        return param_3;
      }
      iVar2 = FUN_004fd060(*(int *)(param_1 + 0x14),param_2,uVar4);
      return iVar2 + param_3;
    }
  }
  puVar5 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x10));
  for (uVar1 = uVar4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar1 = uVar4 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar4;
  return param_3 + uVar4;
}


