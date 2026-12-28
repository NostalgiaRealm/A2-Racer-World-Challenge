
/* ==== FUN_0045def0 @ 0045def0 ==== 
 * signature: undefined FUN_0045def0(void)
 * body: 0045def0-0045df2e
 */

undefined4 * __thiscall
FUN_0045def0(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = param_3;
  *(undefined1 *)((int)param_1 + 0xd) = param_4;
  *(undefined1 *)((int)param_1 + 0xe) = param_5;
  *param_1 = &PTR_FUN_00609f80;
  FUN_00475e60(param_2);
  *param_1 = &PTR_FUN_00609f98;
  return param_1;
}


