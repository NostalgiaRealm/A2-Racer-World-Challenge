
/* ==== FUN_004c3940 @ 004c3940 ==== 
 * signature: undefined FUN_004c3940(void)
 * body: 004c3940-004c3acc
 */

undefined4 * __thiscall FUN_004c3940(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 1) = 0;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00479c40();
    iVar1 = *(int *)(param_2 + 4);
  }
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  param_1[3] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3e4ccccd;
  param_1[0xb] = 0;
  param_1[0xc] = 0x3f000000;
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_004b1970();
  FUN_00475cf0();
  FUN_004af770();
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0x3e4ccccd;
  param_1[0x1d] = &PTR_FUN_0060d3b0;
  param_1[0x22] = 0x42c80000;
  param_1[0x24] = 0x42c80000;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x27] = &PTR_FUN_0060d394;
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x2a] = &PTR_FUN_0060d378;
  param_1[0x2d] = 0xffffffff;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x34] = 0;
  param_1[0x30] = &PTR_FUN_0060d35c;
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  *(undefined1 *)((int)param_1 + 0xd6) = 0;
  *(undefined1 *)((int)param_1 + 0xd7) = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  *(undefined1 *)((int)param_1 + 0xda) = 0;
  *(undefined1 *)((int)param_1 + 0xdb) = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  *(undefined1 *)((int)param_1 + 0xde) = 0;
  *(undefined1 *)((int)param_1 + 0xdf) = 0;
  param_1[0x38] = 0xffffffff;
  param_1[0x39] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x35) = 1;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  *param_1 = &PTR_FUN_0060d338;
  return param_1;
}


