
/* ==== FUN_00495a20 @ 00495a20 ==== 
 * signature: undefined FUN_00495a20(void)
 * body: 00495a20-00495b68
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00495a20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_00617f58;
  local_4 = param_1;
  FUN_0042bfb0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_00477f50(s_CBase_00640ee8);
  param_1[10] = &PTR_FUN_00617f50;
  FUN_00477f50(s_CBase_00640ee8);
  param_1[0xc] = &PTR_FUN_00617f48;
  FUN_00477f50(s_CBase_00640ee8);
  param_1[0xe] = &PTR_FUN_00617f40;
  FUN_004dcef0();
  param_1[0x12] = 0;
  param_1[0x13] = FUN_00495b70;
  *(undefined1 *)(param_1 + 0x14) = 1;
  FUN_004dcef0();
  param_1[0x17] = 0;
  param_1[0x18] = FUN_00495b90;
  *(undefined1 *)(param_1 + 0x19) = 1;
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  *param_1 = &PTR_FUN_00617f28;
  param_1[0x21] = 1;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  _DAT_00640a0c = 0x3dcccccd;
  param_1[0x1f] = 0x3ca3d70a;
  FUN_00477f50(s_MapObject_00640edc);
  FUN_004780e0(&local_4);
  FUN_004780a0();
  param_1[1] = 1;
  param_1[2] = 100;
  param_1[5] = 0;
  iVar1 = FUN_00423d90(0x10);
  if (iVar1 != 0) {
    FUN_004dcef0();
    FUN_004dcef0();
    FUN_004fbdc0(0);
    param_1[0x20] = iVar1;
    return param_1;
  }
  param_1[0x20] = 0;
  return param_1;
}


