
/* ==== FUN_004ef850 @ 004ef850 ==== 
 * signature: undefined FUN_004ef850(void)
 * body: 004ef850-004ef8bc
 */

undefined4 * __thiscall FUN_004ef850(undefined4 *param_1,byte param_2)

{
  FUN_0047bb80(param_1[7],(uint)*(ushort *)((int)param_1 + 0x22) << 4);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[7] = 0;
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 4);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


