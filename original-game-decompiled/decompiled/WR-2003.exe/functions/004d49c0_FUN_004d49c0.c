
/* ==== FUN_004d49c0 @ 004d49c0 ==== 
 * signature: undefined FUN_004d49c0(void)
 * body: 004d49c0-004d4b1e
 */

undefined4 * __thiscall FUN_004d49c0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  FUN_004e94c0(param_2,param_3);
  param_1[0x25] = 0;
  FUN_004935c0();
  param_1[0x2e] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)((int)param_1 + 0xbd) = 0;
  param_3 = 4;
  do {
    FUN_004d8390();
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  param_1[0x70] = DAT_00666fb8;
  param_1[0x71] = DAT_00666fbc;
  param_1[0x72] = DAT_00666fc0;
  param_1[0x7c] = DAT_00666fb8;
  param_1[0x7d] = DAT_00666fbc;
  param_1[0x7e] = DAT_00666fc0;
  param_1[0x7f] = DAT_00666fb8;
  param_1[0x80] = DAT_00666fbc;
  param_1[0x81] = DAT_00666fc0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = DAT_00666fb8;
  param_1[0x87] = DAT_00666fbc;
  param_1[0x88] = DAT_00666fc0;
  param_1[0x73] = 0;
  param_1[0x76] = 0;
  param_1[0x79] = 0;
  FUN_00409770(1,0,0,0);
  FUN_00409770(2,0,0,0);
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)((int)param_1 + 0x232) = 0;
  param_1[0x8d] = 0;
  *(undefined2 *)(param_1 + 0x8e) = 0;
  *(undefined2 *)((int)param_1 + 0x23a) = 0;
  *param_1 = &PTR_FUN_006197d8;
  FUN_004d5260(0,0);
  return param_1;
}


