
/* ==== FUN_004bed40 @ 004bed40 ==== 
 * signature: undefined FUN_004bed40(void)
 * body: 004bed40-004bedfe
 */

undefined4 * __thiscall FUN_004bed40(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int local_8;
  
  uVar2 = *(ushort *)(param_1 + 0x10);
  *param_1 = &PTR_FUN_0060cd60;
  local_8 = 0;
  if (uVar2 != 0) {
    do {
      iVar3 = *(int *)(param_1[0xf] + local_8 * 4);
      uVar6 = (uint)*(ushort *)(iVar3 + 0xc);
      iVar7 = 0;
      if (uVar6 != 0) {
        do {
          iVar4 = *(int *)(*(int *)(iVar3 + 8) + iVar7 * 8);
          if ((*(char *)(iVar4 + 0x28) != '\0') && (*(int *)(iVar4 + 0x24) != 0)) {
            FUN_00576560(param_1[3]);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)uVar6);
      }
      local_8 = local_8 + 1;
    } while (local_8 < (int)(uint)uVar2);
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  FUN_00479a20(param_1[0xf],(uint)*(ushort *)((int)param_1 + 0x42) << 2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  param_1[0xf] = 0;
  puVar5 = (undefined4 *)param_1[3];
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


