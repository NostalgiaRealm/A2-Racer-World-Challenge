
/* ==== FUN_00547bf0 @ 00547bf0 ==== 
 * signature: undefined FUN_00547bf0(void)
 * body: 00547bf0-00547dde
 */

undefined4 * __thiscall FUN_00547bf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  
  FUN_004db8d0(param_2,param_3);
  param_1[0xd] = param_2;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  *param_1 = &PTR_FUN_00610d58;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Wheel_left_front_00637f1c);
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00608340;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1[4] = 1;
    FUN_00475e60(&param_3);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  FUN_004dbb00(puVar1);
  if (!bVar2) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Wheel_left_rear_00637f0c);
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00608340;
    FUN_004bdac0();
    puVar1[4] = 1;
    FUN_00475e60(&param_3);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  FUN_004dbb00(puVar1);
  if (!bVar2) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Wheel_right_front_00637ef8);
    FUN_004012b0();
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00608340;
    FUN_004bdac0();
    puVar1[4] = 1;
    FUN_00475e60(&param_3);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  FUN_004dbb00(puVar1);
  if (!bVar2) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Wheel_right_rear_00637ee4);
    FUN_004012e0();
    FUN_004bdac0();
    puVar1[4] = 1;
    FUN_00475e60(&param_3);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  FUN_004dbb00(puVar1);
  if (!bVar2) {
    FUN_00475e70();
  }
  return param_1;
}


