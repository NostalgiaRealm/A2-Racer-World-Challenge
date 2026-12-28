
/* ==== FUN_00476140 @ 00476140 ==== 
 * signature: undefined FUN_00476140(void)
 * body: 00476140-00476198
 */

undefined4 * __thiscall
FUN_00476140(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00615f70;
  param_1[2] = 0;
  FUN_00478090(param_2);
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 4) = param_4;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[9] = param_3;
  param_1[10] = param_3;
  param_1[0xb] = param_3;
  *param_1 = &PTR_FUN_00617818;
  return param_1;
}


