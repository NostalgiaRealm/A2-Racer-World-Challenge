
/* ==== FUN_0049fd30 @ 0049fd30 ==== 
 * signature: undefined FUN_0049fd30(void)
 * body: 0049fd30-0049fe06
 */

undefined4 * __thiscall FUN_0049fd30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  FUN_0047bcc0();
  param_1[2] = 0;
  iVar2 = 3;
  do {
    FUN_004dcef0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 2;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = param_3;
  FUN_00478090(param_2);
  param_1[0x16] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  param_1[0x18] = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0;
  *param_1 = &PTR_FUN_006182e4;
  uVar1 = param_1[2];
  param_1[2] = uVar1 | 4;
  param_1[2] = uVar1 | 0x14;
  param_1[2] = uVar1 | 0x15;
  param_1[2] = uVar1 | 0x35;
  param_1[2] = uVar1 | 0x75;
  *(int *)(param_1[0x14] + 0xc) = *(int *)(param_1[0x14] + 0xc) + 1;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = 0xffffffff;
  return param_1;
}


