
/* ==== FUN_00554800 @ 00554800 ==== 
 * signature: undefined FUN_00554800(void)
 * body: 00554800-00554850
 */

undefined4 * __thiscall FUN_00554800(undefined4 *param_1,byte param_2)

{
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


