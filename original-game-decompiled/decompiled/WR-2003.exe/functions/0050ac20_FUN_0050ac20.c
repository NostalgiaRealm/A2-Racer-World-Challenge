
/* ==== FUN_0050ac20 @ 0050ac20 ==== 
 * signature: undefined FUN_0050ac20(void)
 * body: 0050ac20-0050ac7c
 */

void __fastcall FUN_0050ac20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0061ab54;
  FUN_0050ac80();
  FUN_0047bb80(param_1[0xe],(uint)*(ushort *)((int)param_1 + 0x3e) << 2);
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  param_1[0xe] = 0;
  FUN_0047bb80(param_1[0xc],(uint)*(ushort *)((int)param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  param_1[0xc] = 0;
  return;
}


