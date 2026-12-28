
/* ==== FUN_0045f8b0 @ 0045f8b0 ==== 
 * signature: undefined FUN_0045f8b0(void)
 * body: 0045f8b0-0045f8ee
 */

undefined4 * __thiscall
FUN_0045f8b0(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = param_3;
  *(undefined1 *)((int)param_1 + 0xd) = param_4;
  *(undefined1 *)((int)param_1 + 0xe) = param_5;
  *param_1 = &PTR_FUN_00615f7c;
  FUN_00478090(param_2);
  *param_1 = &PTR_FUN_00615f94;
  return param_1;
}


