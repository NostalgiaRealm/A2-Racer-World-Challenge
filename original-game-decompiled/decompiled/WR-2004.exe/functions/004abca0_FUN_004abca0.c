
/* ==== FUN_004abca0 @ 004abca0 ==== 
 * signature: undefined FUN_004abca0(void)
 * body: 004abca0-004abcee
 */

undefined4 * __thiscall FUN_004abca0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00475cf0();
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *param_1 = param_2;
  FUN_00475f00(&DAT_00654ebc);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  return param_1;
}


