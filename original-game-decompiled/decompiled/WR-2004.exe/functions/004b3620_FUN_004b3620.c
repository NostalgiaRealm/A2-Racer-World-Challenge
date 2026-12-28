
/* ==== FUN_004b3620 @ 004b3620 ==== 
 * signature: undefined FUN_004b3620(void)
 * body: 004b3620-004b3683
 */

undefined4 * __thiscall FUN_004b3620(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060caa4;
  FUN_004af860();
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


