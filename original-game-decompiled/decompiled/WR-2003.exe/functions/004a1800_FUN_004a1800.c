
/* ==== FUN_004a1800 @ 004a1800 ==== 
 * signature: undefined FUN_004a1800(void)
 * body: 004a1800-004a184f
 */

undefined4 * __thiscall FUN_004a1800(undefined4 *param_1,byte param_2)

{
  FUN_0047bb80(param_1[8],(uint)*(ushort *)((int)param_1 + 0x26) << 2);
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[8] = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


