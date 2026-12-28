
/* ==== FUN_004b91d0 @ 004b91d0 ==== 
 * signature: undefined FUN_004b91d0(void)
 * body: 004b91d0-004b9218
 */

undefined4 * __thiscall FUN_004b91d0(undefined4 *param_1,byte param_2)

{
  FUN_0047bb80(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 3);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


