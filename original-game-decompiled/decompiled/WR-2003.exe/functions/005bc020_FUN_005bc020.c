
/* ==== FUN_005bc020 @ 005bc020 ==== 
 * signature: undefined FUN_005bc020(void)
 * body: 005bc020-005bc23e
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff9c : 0x005bc094 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_005bc020(int *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  int local_54;
  int *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined1 *local_3c;
  undefined4 *local_38;
  int *local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined1 *local_20;
  int local_1c;
  int local_14;
  undefined4 *local_c;
  int local_8;
  
  iStack_5c = param_2;
  puStack_60 = (undefined4 *)0x5bc038;
  local_4c = param_1;
  local_8 = (**(code **)(*param_1 + 4))();
  local_c = *(undefined4 **)(local_4c[3] + local_8 * 4);
  while( true ) {
    if (local_c == (undefined4 *)0x0) {
      puStack_60 = (undefined4 *)0xc;
      iStack_64 = 0x5bc12b;
      local_14 = FUN_0047bb40();
      if (local_14 == 0) {
        local_54 = 0;
      }
      else {
        local_34 = (int *)(local_14 + 4);
        *local_34 = 0;
        local_54 = local_14;
        if (*local_34 != 0) {
          local_30 = *local_34;
          *(int *)(local_30 + 4) = *(int *)(local_30 + 4) + 1;
        }
      }
      local_3c = (undefined1 *)&puStack_60;
      puStack_60 = param_3;
      if (param_3 != (undefined4 *)0x0) {
        local_38 = param_3;
        param_3[1] = param_3[1] + 1;
      }
      iStack_64 = param_2;
      local_c = (undefined4 *)local_14;
      (**(code **)(*local_4c + 0xc))(local_14);
      *(undefined4 *)((int)local_c + 8) = *(undefined4 *)(local_4c[3] + local_8 * 4);
      *(undefined4 **)(local_4c[3] + local_8 * 4) = local_c;
      local_4c[1] = local_4c[1] + 1;
      if (param_3 != (undefined4 *)0x0) {
        local_48 = param_3;
        param_3[1] = param_3[1] + -1;
        if (param_3[1] == 0) {
          local_44 = param_3;
          local_40 = param_3;
          if (param_3 != (undefined4 *)0x0) {
            (**(code **)*param_3)(1);
          }
        }
      }
      return;
    }
    puStack_60 = (undefined4 *)*local_c;
    iStack_64 = param_2;
    cVar1 = (**(code **)(*local_4c + 8))();
    if (cVar1 != '\0') break;
    local_c = (undefined4 *)local_c[2];
  }
  puStack_60 = local_c;
  iStack_64 = 0x5bc085;
  (**(code **)(*local_4c + 0x10))();
  local_20 = (undefined1 *)&iStack_64;
  if (iStack_64 != 0) {
    local_1c = iStack_64;
    *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
  }
  (**(code **)(*local_4c + 0xc))(local_c,param_2);
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  local_2c = param_3;
  param_3[1] = param_3[1] + -1;
  if (param_3[1] != 0) {
    return;
  }
  local_28 = param_3;
  local_24 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  (**(code **)*param_3)(1);
  return;
}


