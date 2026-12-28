
/* ==== FUN_005bab70 @ 005bab70 ==== 
 * signature: undefined FUN_005bab70(void)
 * body: 005bab70-005bad28
 */

/* WARNING: Removing unreachable block (ram,0x005bab9a) */
/* WARNING: Removing unreachable block (ram,0x005babb8) */
/* WARNING: Removing unreachable block (ram,0x005babdb) */
/* WARNING: Removing unreachable block (ram,0x005babca) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffa4 : 0x005bac2e */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_005bab70(int *param_1,undefined4 *param_2)

{
  undefined4 *local_5c [2];
  undefined4 local_54;
  int local_50;
  int *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined1 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_10;
  int *local_8;
  
  local_10 = 0;
  local_8 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    for (; local_8[1] != 0; local_8 = (int *)local_8[1]) {
    }
    local_20 = 0;
    local_48 = param_1;
    if (*local_8 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        local_2c = param_2;
        param_2[1] = param_2[1] + 1;
      }
      if (*local_8 != 0) {
        local_38 = (undefined4 *)*local_8;
        local_38[1] = local_38[1] + -1;
        if (local_38[1] == 0) {
          local_34 = local_38;
          local_30 = local_38;
          if (local_38 == (undefined4 *)0x0) {
            local_54 = 0;
          }
          else {
            local_5c[0] = (undefined4 *)0x1;
            local_54 = (**(code **)*local_38)();
          }
        }
      }
      *local_8 = (int)param_2;
    }
    else {
      local_28 = (undefined1 *)local_5c;
      local_5c[0] = param_2;
      if (param_2 != (undefined4 *)0x0) {
        local_24 = param_2;
        param_2[1] = param_2[1] + 1;
      }
      local_50 = FUN_0041bda0();
      local_8[1] = local_50;
    }
    if (param_2 != (undefined4 *)0x0) {
      local_44 = param_2;
      param_2[1] = param_2[1] + -1;
      if (param_2[1] == 0) {
        local_40 = param_2;
        local_3c = param_2;
        if (param_2 != (undefined4 *)0x0) {
          local_5c[0] = (undefined4 *)0x1;
          (**(code **)*param_2)();
        }
      }
    }
  }
  return;
}


