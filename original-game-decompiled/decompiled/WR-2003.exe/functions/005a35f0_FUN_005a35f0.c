
/* ==== FUN_005a35f0 @ 005a35f0 ==== 
 * signature: undefined FUN_005a35f0(void)
 * body: 005a35f0-005a36f2
 */

void __fastcall FUN_005a35f0(undefined4 *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_0061e924;
  param_1[0xd] = 8;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 2;
  uVar1 = DAT_00651d78;
  uVar3 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74;
  bVar2 = (byte)DAT_00651d7c;
  param_1[0xf] = 0;
  param_1[0xe] = uVar3 | 1 << (bVar2 & 0x1f) & uVar1;
  *param_1 = &PTR_FUN_0061f798;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = DAT_00666a38;
  param_1[9] = DAT_00666a3c;
  param_1[10] = DAT_00666a40;
  param_1[0xb] = DAT_00666a44;
  param_1[0xc] = DAT_00666a48;
  param_1[0xd] = DAT_00666a4c;
  param_1[0xe] = DAT_00666a50;
  param_1[0xf] = DAT_00666a54;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  *(undefined1 *)((int)param_1 + 0x5b) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  return;
}


