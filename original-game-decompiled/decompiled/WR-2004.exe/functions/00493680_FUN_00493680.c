
/* ==== FUN_00493680 @ 00493680 ==== 
 * signature: undefined FUN_00493680(void)
 * body: 00493680-004937c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00493680(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0060bf24;
  local_4 = param_1;
  FUN_0042b4b0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_00475d20(s_CBase_00632bc4);
  param_1[10] = &PTR_FUN_0060bf1c;
  FUN_00475d20(s_CBase_00632bc4);
  param_1[0xc] = &PTR_FUN_0060bf14;
  FUN_00475d20(s_CBase_00632bc4);
  param_1[0xe] = &PTR_FUN_0060bf0c;
  FUN_004bdac0();
  param_1[0x12] = 0;
  param_1[0x13] = FUN_004937d0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  FUN_004bdac0();
  param_1[0x17] = 0;
  param_1[0x18] = FUN_004937f0;
  *(undefined1 *)(param_1 + 0x19) = 1;
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  *param_1 = &PTR_FUN_0060bef4;
  param_1[0x21] = 1;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  _DAT_006326f8 = 0x3dcccccd;
  param_1[0x1f] = 0x3ca3d70a;
  FUN_00475d20(s_MapObject_00632bb8);
  FUN_00475eb0(&local_4);
  FUN_00475e70();
  param_1[1] = 1;
  param_1[2] = 100;
  param_1[5] = 0;
  iVar1 = thunk_FUN_00479a60(0x10);
  if (iVar1 != 0) {
    FUN_004bdac0();
    FUN_004bdac0();
    FUN_004ac990(0);
    param_1[0x20] = iVar1;
    return param_1;
  }
  param_1[0x20] = 0;
  return param_1;
}


