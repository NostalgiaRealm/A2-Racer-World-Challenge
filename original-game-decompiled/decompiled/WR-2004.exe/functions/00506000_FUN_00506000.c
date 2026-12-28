
/* ==== FUN_00506000 @ 00506000 ==== 
 * signature: undefined FUN_00506000(void)
 * body: 00506000-00506052
 */

void __fastcall FUN_00506000(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0060eb7c;
  FUN_00506060();
  FUN_00479a20(param_1[0xe],(uint)*(ushort *)((int)param_1 + 0x3e) << 2);
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  param_1[0xe] = 0;
  FUN_00479a20(param_1[0xc],(uint)*(ushort *)((int)param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  param_1[0xc] = 0;
  return;
}


