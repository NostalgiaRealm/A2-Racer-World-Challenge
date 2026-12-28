
/* ==== FUN_005ca2a0 @ 005ca2a0 ==== 
 * signature: undefined FUN_005ca2a0(void)
 * body: 005ca2a0-005ca3a5
 */

undefined4 * __thiscall FUN_005ca2a0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_8;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_00620070;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  local_8 = 2;
  puVar6 = param_1 + 0x20;
  do {
    if (puVar6[-4] != 0) {
      uVar5 = 0;
      do {
        iVar2 = puVar6[-4];
        iVar3 = *(int *)(uVar5 + iVar2);
        while (iVar3 != 0) {
          puVar4 = *(undefined4 **)(uVar5 + iVar2);
          if (puVar4 != (undefined4 *)0x0) {
            puVar6[-6] = puVar6[-6] - puVar4[5];
            (**(code **)(*(int *)*puVar4 + 8))((int *)*puVar4);
            *puVar4 = 0;
            puVar4[1] = 0;
            FUN_005cfed0(puVar4);
            puVar6[-7] = puVar6[-7] + 1;
          }
          iVar2 = puVar6[-4];
          iVar3 = *(int *)(uVar5 + iVar2);
        }
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0x400);
    }
    iVar2 = puVar6[-3];
    while (iVar2 != 0) {
      puVar4 = (undefined4 *)puVar6[-3];
      if (puVar4 != (undefined4 *)0x0) {
        puVar6[-6] = puVar6[-6] - puVar4[5];
        (**(code **)(*(int *)*puVar4 + 8))((int *)*puVar4);
        *puVar4 = 0;
        puVar4[1] = 0;
        FUN_005cfed0(puVar4);
        puVar6[-7] = puVar6[-7] + 1;
      }
      iVar2 = puVar6[-3];
    }
    FUN_00423dd0(puVar6[-4]);
    FUN_00423dd0(puVar6[-2]);
    FUN_00423dd0(puVar6[-1]);
    local_8 = local_8 + -1;
    puVar6 = puVar6 + -0xb;
  } while (local_8 != 0);
  if ((param_2 & 1) == 0) {
    return param_1;
  }
  FUN_00423dd0(param_1);
  return param_1;
}


