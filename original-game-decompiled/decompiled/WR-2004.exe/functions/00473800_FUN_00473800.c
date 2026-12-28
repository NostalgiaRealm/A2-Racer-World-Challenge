
/* ==== FUN_00473800 @ 00473800 ==== 
 * signature: undefined FUN_00473800(void)
 * body: 00473800-004738a5
 */

undefined4 * __thiscall
FUN_00473800(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00609f74;
  param_1[2] = 0;
  FUN_00475e60(param_2);
  *(undefined1 *)(param_1 + 4) = param_7;
  *param_1 = &PTR_FUN_0060a1a8;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  iVar2 = 3;
  puVar1 = param_1 + 9;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[9] = param_3;
  param_1[10] = param_4;
  param_1[0xb] = param_5;
  param_1[0xc] = param_6;
  param_1[0xd] = param_3;
  param_1[0xe] = param_4;
  param_1[0xf] = param_5;
  param_1[0x10] = param_6;
  param_1[0x11] = param_3;
  param_1[0x12] = param_4;
  param_1[0x13] = param_5;
  *param_1 = &PTR_FUN_0060b7e0;
  param_1[0x14] = param_6;
  return param_1;
}


