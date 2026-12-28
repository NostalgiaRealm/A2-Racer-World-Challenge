
/* ==== FUN_00554b50 @ 00554b50 ==== 
 * signature: undefined FUN_00554b50(void)
 * body: 00554b50-00554bcf
 */

undefined4 * __thiscall FUN_00554b50(undefined4 *param_1,byte param_2)

{
  FUN_0047bb80(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  FUN_004780a0();
  FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


