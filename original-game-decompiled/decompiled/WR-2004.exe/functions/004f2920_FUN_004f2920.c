
/* ==== FUN_004f2920 @ 004f2920 ==== 
 * signature: undefined FUN_004f2920(void)
 * body: 004f2920-004f2a6a
 */

undefined4 * __thiscall FUN_004f2920(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0060e23c;
  param_1[2] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[3] = 0x32;
  param_1[4] = 0x42480000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0xbf800000;
    puVar1[7] = 0x3f800000;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *puVar1 = &PTR_FUN_0060e49c;
  }
  param_1[0xc] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0x13] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0xf] = 0x40000000;
  param_1[0x10] = 0x3f4ccccd;
  param_1[0x11] = 0x3f99999a;
  param_1[0x12] = 0x3f000000;
  param_1[0x15] = 0x41a00000;
  param_1[0x16] = 0xc112e148;
  param_1[0x14] = 0x41200000;
  param_1[0x18] = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  *(undefined1 *)((int)param_1 + 0x69) = 1;
  *(undefined1 *)((int)param_1 + 0x6a) = 1;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0x41200000;
  param_1[0x20] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  param_1[0x23] = 0x41200000;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0x3f800000;
  param_1[0x26] = 0;
  param_1[0x1f] = 0x40a00000;
  param_1[0x22] = 0x40a00000;
  param_1[0x27] = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)((int)param_1 + 0xa2) = 0;
  *param_1 = &PTR_FUN_0060e548;
  return param_1;
}


