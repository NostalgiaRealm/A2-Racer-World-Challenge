
/* ==== FUN_0049d0b0 @ 0049d0b0 ==== 
 * signature: undefined FUN_0049d0b0(void)
 * body: 0049d0b0-0049d198
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0049d0b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  if ((DAT_006656d8 & 1) == 0) {
    DAT_006656d8 = DAT_006656d8 | 1;
    _DAT_006656b0 = 0x4c;
  }
  while (param_1[0xd] != 0) {
    iVar2 = param_1[0xd] - _DAT_006656b0;
    if (iVar2 == 0) {
      local_4 = (undefined4 *)0x0;
    }
    else {
      FUN_0047bdb0();
      local_4 = *(undefined4 **)(iVar2 + 4);
    }
    if (local_4 != (undefined4 *)0x0) {
      local_4[1] = local_4[1] + 1;
    }
    FUN_0049e000(&local_4);
    param_1[4] = param_1[4] + 1;
    if (local_4 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)local_4[2];
      if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], iVar2 != 0)) &&
         (*(int *)(iVar2 + 4) == 2)) {
        *(undefined4 *)(iVar2 + 8) = 0;
        (**(code **)*puVar1)(1);
      }
      if (local_4 != (undefined4 *)0x0) {
        iVar2 = local_4[1];
        local_4[1] = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
          (**(code **)*local_4)(1);
        }
      }
    }
  }
  if ((int)(*(ushort *)(param_1 + 3) / 3) < (int)param_1[4]) {
    FUN_0049d1a0();
  }
  return;
}


