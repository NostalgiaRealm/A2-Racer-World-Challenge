
/* ==== FUN_004c2510 @ 004c2510 ==== 
 * signature: undefined FUN_004c2510(void)
 * body: 004c2510-004c25e0
 */

undefined4 * __thiscall FUN_004c2510(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int local_8;
  
  *param_1 = &PTR_FUN_00618d6c;
  uVar2 = *(ushort *)(param_1 + 0x10);
  local_8 = 0;
  if (uVar2 != 0) {
    do {
      iVar3 = *(int *)(param_1[0xf] + local_8 * 4);
      uVar7 = (uint)*(ushort *)(iVar3 + 0xc);
      iVar6 = 0;
      if (uVar7 != 0) {
        do {
          iVar4 = *(int *)(*(int *)(iVar3 + 8) + iVar6 * 8);
          if ((*(char *)(iVar4 + 0x28) != '\0') && (*(int *)(iVar4 + 0x24) != 0)) {
            FUN_0057bda0(param_1[3]);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar7);
      }
      local_8 = local_8 + 1;
    } while (local_8 < (int)(uint)uVar2);
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  FUN_0047bb80(param_1[0xf],(uint)*(ushort *)((int)param_1 + 0x42) << 2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  param_1[0xf] = 0;
  puVar5 = (undefined4 *)param_1[3];
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar5 != (undefined4 *)0x0)) {
      (**(code **)*puVar5)(1);
    }
  }
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


