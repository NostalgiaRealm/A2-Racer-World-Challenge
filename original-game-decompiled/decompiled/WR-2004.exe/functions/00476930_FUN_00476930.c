
/* ==== FUN_00476930 @ 00476930 ==== 
 * signature: undefined FUN_00476930(void)
 * body: 00476930-0047699a
 */

undefined4 * __thiscall FUN_00476930(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_8 [8];
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = 0;
  FUN_00475e60(param_2);
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *param_1 = &PTR_FUN_0060b8e0;
  FUN_0047b700(param_3);
  FUN_00476ee0(local_8);
  FUN_0047b480();
  return param_1;
}


