
/* ==== FUN_004b5d80 @ 004b5d80 ==== 
 * signature: undefined FUN_004b5d80(void)
 * body: 004b5d80-004b5dc0
 */

undefined4 * __thiscall FUN_004b5d80(undefined4 *param_1,byte param_2)

{
  FUN_00479a20(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 3);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


