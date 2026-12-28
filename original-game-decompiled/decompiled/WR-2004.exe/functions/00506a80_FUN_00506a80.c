
/* ==== FUN_00506a80 @ 00506a80 ==== 
 * signature: undefined FUN_00506a80(void)
 * body: 00506a80-00506ab2
 */

void __fastcall FUN_00506a80(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0060eb9c;
  FUN_00506af0();
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  return;
}


