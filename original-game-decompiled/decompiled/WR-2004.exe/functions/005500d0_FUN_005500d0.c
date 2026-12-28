
/* ==== FUN_005500d0 @ 005500d0 ==== 
 * signature: undefined FUN_005500d0(void)
 * body: 005500d0-0055037b
 */

undefined4 * __fastcall FUN_005500d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00475d20(&DAT_00654ebc);
  FUN_004012b0();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_00475e60(&local_c);
  FUN_004bdac0();
  *param_1 = &PTR_FUN_00608a78;
  FUN_00475e70();
  *param_1 = &PTR_FUN_006112c8;
  local_c = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar4 = local_c == (undefined4 *)0x0;
  if (bVar4) {
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Speed_0063677c);
    FUN_004012b0();
    local_c[1] = 0;
    *local_c = &PTR_FUN_00608340;
    FUN_00475e60(&local_8);
    local_c[3] = 0;
    *local_c = &PTR_FUN_00608a70;
  }
  if (local_c != (undefined4 *)0x0) {
    local_c[1] = local_c[1] + 1;
  }
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if (!bVar4) {
    FUN_00475e70();
  }
  local_8 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar4 = local_8 == (undefined4 *)0x0;
  if (bVar4) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Turbo_0062cba8);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    local_8[3] = 1;
    *local_8 = &PTR_FUN_00608a70;
  }
  if (local_8 != (undefined4 *)0x0) {
    local_8[1] = local_8[1] + 1;
  }
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar4) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Damage_0062c720);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 2;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar4) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_WrongWay_0064011c);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar4) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_CountDown_00640110);
    uVar3 = FUN_0040e5d0(&local_c,4);
  }
  FUN_0041b5b0(uVar3);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  return param_1;
}


