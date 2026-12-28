
/* ==== FUN_004e33a0 @ 004e33a0 ==== 
 * signature: undefined FUN_004e33a0(void)
 * body: 004e33a0-004e33e3
 */

undefined4 * __thiscall FUN_004e33a0(undefined4 *param_1,byte param_2)

{
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


