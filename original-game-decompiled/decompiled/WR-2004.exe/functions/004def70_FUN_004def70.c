
/* ==== FUN_004def70 @ 004def70 ==== 
 * signature: undefined FUN_004def70(void)
 * body: 004def70-004defab
 */

undefined4 * __thiscall FUN_004def70(undefined4 *param_1,byte param_2)

{
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


