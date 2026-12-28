
/* ==== FUN_00490ab0 @ 00490ab0 ==== 
 * signature: undefined FUN_00490ab0(void)
 * body: 00490ab0-00490bca
 */

void __fastcall FUN_00490ab0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_4;
  
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_00617d28;
  param_1[0x17] = DAT_00666fb8;
  param_1[0x18] = DAT_00666fbc;
  param_1[0x19] = DAT_00666fc0;
  puVar2 = &DAT_00667038;
  puVar3 = param_1 + 0x1a;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x23] = DAT_00666fb8;
  param_1[0x24] = DAT_00666fbc;
  param_1[0x25] = DAT_00666fc0;
  param_1[0x26] = DAT_00666fb8;
  param_1[0x27] = DAT_00666fbc;
  param_1[0x28] = DAT_00666fc0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0x30] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x2f] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = local_4;
  return;
}


