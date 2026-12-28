
/* ==== FUN_0053fce0 @ 0053fce0 ==== 
 * signature: undefined FUN_0053fce0(void)
 * body: 0053fce0-0053fd39
 */

undefined4 * __thiscall FUN_0053fce0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004d9000(param_2,param_3);
  *(undefined1 *)(param_1 + 0xb8) = 0;
  param_1[0xb9] = 0;
  FUN_00477f50(&DAT_006633a4);
  FUN_0053fea0();
  *(undefined1 *)(param_1 + 0xdb) = 0;
  *(undefined1 *)((int)param_1 + 0x36d) = 1;
  *param_1 = &PTR_FUN_0061c57c;
  return param_1;
}


