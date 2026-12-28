
/* ==== FUN_00471300 @ 00471300 ==== 
 * signature: undefined FUN_00471300(void)
 * body: 00471300-0047140f
 */

undefined4 FUN_00471300(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined **local_44;
  undefined4 *local_20;
  int local_1c;
  ushort local_18;
  undefined4 *puStack_14;
  undefined4 local_c;
  
  FUN_004bf0d0(param_2);
  FUN_0046e540(extraout_var,extraout_var_00);
  local_50 = *param_1;
  local_48 = param_1[2];
  local_4c = param_1[1];
  FUN_0046f0b0(&local_50);
  iVar2 = 0;
  local_44 = &PTR_FUN_0060b4ec;
  if (local_18 != 0) {
    do {
      puVar1 = *(undefined4 **)(local_1c + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)local_18);
  }
  local_18 = 0;
  if (local_20 != (undefined4 *)0x0) {
    iVar2 = local_20[1];
    local_20[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_20[1] = -1;
      (**(code **)*local_20)(1);
    }
  }
  local_20 = (undefined4 *)0x0;
  if (puStack_14 != (undefined4 *)0x0) {
    iVar2 = puStack_14[1];
    puStack_14[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puStack_14[1] = -1;
      (**(code **)*puStack_14)(1);
    }
  }
  puStack_14 = (undefined4 *)0x0;
  FUN_004ac990(1);
  if (local_20 != (undefined4 *)0x0) {
    iVar2 = local_20[1];
    local_20[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_20[1] = -1;
      (**(code **)*local_20)(1);
    }
  }
  FUN_004a5210();
  return local_c;
}


