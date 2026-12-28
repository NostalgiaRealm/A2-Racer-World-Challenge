
/* ==== FUN_004f0530 @ 004f0530 ==== 
 * signature: undefined FUN_004f0530(void)
 * body: 004f0530-004f05c1
 */

undefined4 * __thiscall FUN_004f0530(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0049d650(param_2,param_3);
  *(undefined1 *)(param_1 + 0x22) = 0;
  FUN_00475cf0();
  param_1[0x24] = 2;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined2 *)((int)param_1 + 0x9e) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *param_1 = &PTR_FUN_0060e4f4;
  FUN_0049e6b0(1);
  return param_1;
}


