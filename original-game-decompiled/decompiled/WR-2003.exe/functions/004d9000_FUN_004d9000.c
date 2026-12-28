
/* ==== FUN_004d9000 @ 004d9000 ==== 
 * signature: undefined FUN_004d9000(void)
 * body: 004d9000-004d90db
 */

undefined4 * __thiscall FUN_004d9000(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004d49c0(param_2,param_3);
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined2 *)((int)param_1 + 0x25a) = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  *(undefined1 *)((int)param_1 + 0x265) = 0;
  *(undefined1 *)((int)param_1 + 0x266) = 1;
  FUN_00477f50(&DAT_006633a4);
  FUN_0048e6c0();
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xab] = 0xbf800000;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  param_1[0xb5] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xb6) = 1;
  *(undefined1 *)(param_1 + 0xb7) = 0;
  *(undefined1 *)((int)param_1 + 0x2dd) = 0;
  *(undefined1 *)((int)param_1 + 0x2de) = 1;
  *param_1 = &PTR_FUN_00619934;
  return param_1;
}


