
/* ==== FUN_00473290 @ 00473290 ==== 
 * signature: undefined FUN_00473290(void)
 * body: 00473290-004733af
 */

undefined4 FUN_00473290(undefined4 *param_1,undefined4 param_2)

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
  uint local_18;
  undefined4 *puStack_14;
  undefined4 local_c;
  
  FUN_004fbce0(param_2);
  FUN_004704a0(extraout_var,extraout_var_00);
  local_50 = *param_1;
  local_48 = param_1[2];
  local_4c = param_1[1];
  FUN_00470f50(&local_50);
  iVar2 = 0;
  local_44 = &PTR_FUN_006174a4;
  if ((short)local_18 != 0) {
    do {
      puVar1 = *(undefined4 **)(local_1c + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(local_18 & 0xffff));
  }
  local_18 = local_18 & 0xffff0000;
  if (local_20 != (undefined4 *)0x0) {
    iVar2 = local_20[1];
    local_20[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_20[1] = -1, local_20 != (undefined4 *)0x0)) {
      (**(code **)*local_20)(1);
    }
  }
  local_20 = (undefined4 *)0x0;
  if (puStack_14 != (undefined4 *)0x0) {
    iVar2 = puStack_14[1];
    puStack_14[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (puStack_14[1] = -1, puStack_14 != (undefined4 *)0x0)) {
      (**(code **)*puStack_14)(1);
    }
  }
  puStack_14 = (undefined4 *)0x0;
  FUN_004fbdc0(1);
  if (local_20 != (undefined4 *)0x0) {
    iVar2 = local_20[1];
    local_20[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_20[1] = -1, local_20 != (undefined4 *)0x0)) {
      (**(code **)*local_20)(1);
    }
  }
  FUN_004a76c0();
  return local_c;
}


