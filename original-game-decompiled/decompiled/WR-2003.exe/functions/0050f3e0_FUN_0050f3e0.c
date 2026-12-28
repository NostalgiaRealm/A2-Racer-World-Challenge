
/* ==== FUN_0050f3e0 @ 0050f3e0 ==== 
 * signature: undefined FUN_0050f3e0(void)
 * body: 0050f3e0-0050f430
 */

undefined4 * __thiscall FUN_0050f3e0(undefined4 *param_1,byte param_2)

{
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x15),(uint)*(ushort *)((int)param_1 + 0x1b) << 2);
  *(undefined2 *)((int)param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x1b) = 0;
  *(undefined4 *)((int)param_1 + 0x15) = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


