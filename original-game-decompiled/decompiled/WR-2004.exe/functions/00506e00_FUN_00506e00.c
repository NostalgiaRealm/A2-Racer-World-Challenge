
/* ==== FUN_00506e00 @ 00506e00 ==== 
 * signature: undefined FUN_00506e00(void)
 * body: 00506e00-00506e2d
 */

void __fastcall FUN_00506e00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0060eba4;
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  return;
}


