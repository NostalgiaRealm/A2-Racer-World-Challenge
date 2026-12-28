
/* ==== FUN_00497e40 @ 00497e40 ==== 
 * signature: undefined FUN_00497e40(void)
 * body: 00497e40-00497eb1
 */

undefined4 * __thiscall FUN_00497e40(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[4];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 5) * 8;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 8) {
    FUN_00497ec0();
  }
  FUN_0047bb80(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) << 3);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_006180b0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


