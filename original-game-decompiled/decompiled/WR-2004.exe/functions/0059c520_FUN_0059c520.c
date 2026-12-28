
/* ==== FUN_0059c520 @ 0059c520 ==== 
 * signature: undefined FUN_0059c520(void)
 * body: 0059c520-0059c622
 */

void __fastcall FUN_0059c520(undefined4 *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_00612a0c;
  param_1[0xd] = 8;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 2;
  uVar1 = DAT_00643764;
  uVar3 = 2 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760;
  bVar2 = (byte)DAT_00643768;
  param_1[0xf] = 0;
  param_1[0xe] = uVar3 | 1 << (bVar2 & 0x1f) & uVar1;
  *param_1 = &PTR_FUN_0061389c;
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
  param_1[8] = DAT_00658410;
  param_1[9] = DAT_00658414;
  param_1[10] = DAT_00658418;
  param_1[0xb] = DAT_0065841c;
  param_1[0xc] = DAT_00658420;
  param_1[0xd] = DAT_00658424;
  param_1[0xe] = DAT_00658428;
  param_1[0xf] = DAT_0065842c;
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


