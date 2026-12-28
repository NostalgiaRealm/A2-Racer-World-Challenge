
/* ==== FUN_004804b0 @ 004804b0 ==== 
 * signature: undefined FUN_004804b0(void)
 * body: 004804b0-0048051f
 */

undefined4 * __thiscall FUN_004804b0(undefined4 *param_1,byte param_2)

{
  FUN_0047bb80(param_1[8],(uint)*(ushort *)((int)param_1 + 0x26) * 0xc);
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[8] = 0;
  FUN_0047bb80(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 4);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


