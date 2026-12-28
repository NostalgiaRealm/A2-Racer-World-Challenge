
/* ==== FUN_00467980 @ 00467980 ==== 
 * signature: undefined FUN_00467980(void)
 * body: 00467980-004679c5
 */

undefined4 * __thiscall
FUN_00467980(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = param_4;
  *(undefined1 *)((int)param_1 + 0xd) = param_5;
  *(undefined1 *)((int)param_1 + 0xe) = param_6;
  *param_1 = &PTR_FUN_00615f7c;
  FUN_00478090(param_3);
  param_1[5] = param_2;
  *param_1 = &PTR_FUN_00616a00;
  return param_1;
}


