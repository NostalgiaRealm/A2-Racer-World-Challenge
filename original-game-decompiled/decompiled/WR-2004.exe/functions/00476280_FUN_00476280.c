
/* ==== FUN_00476280 @ 00476280 ==== 
 * signature: undefined FUN_00476280(void)
 * body: 00476280-004762b8
 */

undefined4 * __fastcall FUN_00476280(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  param_1[2] = 0;
  param_1[3] = FUN_0047b3d0;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  FUN_00475d20(s_Default_system_006319a4);
  return param_1;
}


